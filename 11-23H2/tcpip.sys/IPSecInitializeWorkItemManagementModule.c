/*
 * XREFs of IPSecInitializeWorkItemManagementModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 'iwpI');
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
    v2 = WfpReportSysErrorAsNtStatus(v3, "IoAllocateWorkItem", -1073741801);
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
