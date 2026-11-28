/*
 * XREFs of WfpPacketQueueInit @ 0x1C00C6FD0
 * Callers:
 *     IppStartInspectionModule @ 0x1C00C6F4C (IppStartInspectionModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     LwInitializeQueueEx @ 0x1C00CA0A4 (LwInitializeQueueEx.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 WfpPacketQueueInit()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdi
  const char *v5; // rdx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]

  memset(&gWfpPacketQueue, 0, 0x80uLL);
  qword_1C021ED90 = (__int64)&qword_1C021ED88;
  qword_1C021ED88 = (__int64)&qword_1C021ED88;
  dword_1C021EDA0 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( v0
    || (dword_1C021ED50 = 1, (v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C021ED58)) != 0)
    || (dword_1C021ED60 = 1, (v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C021ED68)) != 0)
    || (dword_1C021ED70 = 1, (v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C021ED78)) != 0) )
  {
    v5 = "FwpsInjectionHandleCreate0";
LABEL_17:
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)v5, v0);
LABEL_13:
    if ( !v2 )
      return v2;
    goto LABEL_18;
  }
  dword_1C021ED80 = 1;
  v2 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C021EDA0, 0x71707746u, &qword_1C021EDA8);
  if ( v2 )
    goto LABEL_13;
  v3 = 0LL;
  if ( dword_1C021EDA0 )
  {
    while ( 2 )
    {
      v2 = WfpPoolAllocNonPaged(17416LL, 0x71707746u, (__int64 *)(qword_1C021EDA8 + 8 * v3));
      if ( !v2 )
      {
        do
        {
          LOBYTE(ProcNumber.Group) = 0;
          v0 = LwInitializeQueueEx(
                 TcpipDeviceObject,
                 (PVOID)(*(_QWORD *)(qword_1C021EDA8 + 8 * v3) + 136LL * (unsigned int)v2),
                 0,
                 0,
                 0,
                 0,
                 ProcNumber);
          if ( v0 )
          {
            v5 = "LwInitializeQueue";
            goto LABEL_17;
          }
          LODWORD(v2) = v2 + 1;
          ++*(_DWORD *)(*(_QWORD *)(qword_1C021EDA8 + 8 * v3) + 17408LL);
        }
        while ( (unsigned int)v2 < 0x80 );
        v3 = (unsigned int)(v3 + 1);
        if ( (unsigned int)v3 < dword_1C021EDA0 )
          continue;
        goto LABEL_11;
      }
      break;
    }
LABEL_18:
    WfpReportError(v2, (int)"WfpPacketQueueInit");
    return v2;
  }
LABEL_11:
  KeInitializeSpinLock(&qword_1C021ED98);
  return 0LL;
}
