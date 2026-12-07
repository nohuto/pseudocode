/*
 * XREFs of IPSecInitializeUpcallModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     memset
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitializeUpcallModule(_DWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  memset(&changeHandle, 0, 0x100uLL);
  v2 = FwpmBfeStateSubscribeChangesWithoutDevice0((__int64)IPSecBfeStateChangeCallback, 0LL, (__int64)&changeHandle);
  if ( v2 < 0 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v3, "FwpmBfeStateSubscribeChangesWithoutDevice0", v2);
    v4 = v6;
    if ( v6 )
    {
      WfpReportErrorIPSec(v6, "IPSecInitializeUpcallModule", 132LL);
    }
  }
  else
  {
    WfpCreateLookasideListSimple(&stru_1C0223200, 0x40uLL, 'tfpI');
    KeInitializeSpinLock(&qword_1C0223288);
    byte_1C0223290 = 1;
    v4 = 0LL;
    *a1 = 1;
  }
  return v4;
}
