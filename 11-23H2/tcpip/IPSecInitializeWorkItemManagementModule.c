/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C0256410
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00C362C (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C02230C0);
  v2 = 0LL;
  qword_1C02230E0 = IoAllocateWorkItem(gIPSec);
  if ( qword_1C02230E0 )
  {
    dword_1C02230D8 = 0;
    dword_1C02230DC = 0;
    qword_1C02230D0 = (__int64)&qword_1C02230C8;
    qword_1C02230C8 = (__int64)&qword_1C02230C8;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
    if ( v2 )
    {
      if ( qword_1C02230E0 )
      {
        IoFreeWorkItem(qword_1C02230E0);
        qword_1C02230E0 = 0LL;
      }
      WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule", 115LL);
    }
  }
  return v2;
}
