/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C0255410
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00C2CFC (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C0222100);
  v2 = 0LL;
  qword_1C0222120 = IoAllocateWorkItem(gIPSec);
  if ( qword_1C0222120 )
  {
    dword_1C0222118 = 0;
    dword_1C022211C = 0;
    qword_1C0222110 = (__int64)&qword_1C0222108;
    qword_1C0222108 = (__int64)&qword_1C0222108;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
    if ( v2 )
    {
      if ( qword_1C0222120 )
      {
        IoFreeWorkItem(qword_1C0222120);
        qword_1C0222120 = 0LL;
      }
      WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule", 115LL);
    }
  }
  return v2;
}
