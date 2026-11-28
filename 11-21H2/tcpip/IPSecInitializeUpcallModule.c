/*
 * XREFs of IPSecInitializeUpcallModule @ 0x1C024B190
 * Callers:
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00BA834 (WfpCreateLookasideListSimple.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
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
      WfpReportErrorIPSec(v6, "IPSecInitializeUpcallModule");
  }
  else
  {
    WfpCreateLookasideListSimple(&stru_1C0219B80, 0x40uLL, 0x74667049u);
    KeInitializeSpinLock(&qword_1C0219C08);
    byte_1C0219C10 = 1;
    v4 = 0LL;
    *a1 = 1;
  }
  return v4;
}
