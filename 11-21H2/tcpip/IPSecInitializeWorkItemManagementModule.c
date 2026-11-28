/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C024B644
 * Callers:
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00BA834 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C0219A40);
  v2 = 0LL;
  qword_1C0219A60 = IoAllocateWorkItem(gIPSec);
  if ( qword_1C0219A60 )
  {
    dword_1C0219A58 = 0;
    dword_1C0219A5C = 0;
    qword_1C0219A50 = (__int64)&qword_1C0219A48;
    qword_1C0219A48 = (__int64)&qword_1C0219A48;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
    if ( v2 )
    {
      if ( qword_1C0219A60 )
      {
        IoFreeWorkItem(qword_1C0219A60);
        qword_1C0219A60 = 0LL;
      }
      WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule");
    }
  }
  return v2;
}
