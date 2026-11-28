/*
 * XREFs of IPSecInitializeUpcallModule @ 0x1C02564C8
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00C362C (WfpCreateLookasideListSimple.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeUpcallModule(_DWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  memset(&changeHandle, 0, 0x100uLL);
  v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(IPSecBfeStateChangeCallback, 0LL, &changeHandle);
  if ( v2 < 0 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v3, (int)"FwpmBfeStateSubscribeChangesWithoutDevice0", v2);
    v4 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecInitializeUpcallModule", 132LL);
  }
  else
  {
    WfpCreateLookasideListSimple(&stru_1C0223200, 0x40uLL, 0x74667049u);
    KeInitializeSpinLock(&qword_1C0223288);
    byte_1C0223290 = 1;
    v4 = 0LL;
    *a1 = 1;
  }
  return v4;
}
