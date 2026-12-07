/*
 * XREFs of WfpPacketQueueInit
 * Callers:
 *     IppStartInspectionModule
 * Callees:
 *     LwInitializeQueueEx
 *     memset
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
  qword_1C021FD50 = (__int64)&qword_1C021FD48;
  qword_1C021FD48 = (__int64)&qword_1C021FD48;
  dword_1C021FD60 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( v0
    || (dword_1C021FD10 = 1, (v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C021FD18)) != 0)
    || (dword_1C021FD20 = 1, (v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C021FD28)) != 0)
    || (dword_1C021FD30 = 1, (v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C021FD38)) != 0) )
  {
    v5 = "FwpsInjectionHandleCreate0";
LABEL_17:
    v2 = WfpReportSysErrorAsNtStatus(v1, v5, v0);
LABEL_13:
    if ( !v2 )
    {
      return v2;
    }
    goto LABEL_18;
  }
  dword_1C021FD40 = 1;
  v2 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C021FD60, 'qpwF', &qword_1C021FD68);
  if ( v2 )
  {
    goto LABEL_13;
  }
  v3 = 0LL;
  if ( dword_1C021FD60 )
  {
    while ( 2 )
    {
      v2 = WfpPoolAllocNonPaged(0x4408uLL, 'qpwF', (_QWORD *)(qword_1C021FD68 + 8 * v3));
      if ( !v2 )
      {
        do
        {
          LOBYTE(ProcNumber.Group) = 0;
          v0 = LwInitializeQueueEx(
                 TcpipDeviceObject,
                 (char *)(*(_QWORD *)(qword_1C021FD68 + 8 * v3) + 136LL * (unsigned int)v2),
                 (__int64)WfpPacketQueueIndicationWorker,
                 0LL,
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
          ++*(_DWORD *)(*(_QWORD *)(qword_1C021FD68 + 8 * v3) + 17408LL);
        }
        while ( (unsigned int)v2 < 0x80 );
        v3 = (unsigned int)(v3 + 1);
        if ( (unsigned int)v3 < dword_1C021FD60 )
        {
          continue;
        }
        goto LABEL_11;
      }
      break;
    }
LABEL_18:
    WfpReportError(v2, "WfpPacketQueueInit");
    return v2;
  }
LABEL_11:
  KeInitializeSpinLock(&qword_1C021FD58);
  return 0LL;
}
