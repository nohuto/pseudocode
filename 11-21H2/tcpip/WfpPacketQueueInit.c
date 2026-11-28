/*
 * XREFs of WfpPacketQueueInit @ 0x1C00BC844
 * Callers:
 *     IppStartInspectionModule @ 0x1C00BC7AC (IppStartInspectionModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     LwInitializeQueueEx @ 0x1C00BE408 (LwInitializeQueueEx.c)
 *     memset @ 0x1C00C9500 (memset.c)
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
  qword_1C02166F0 = (__int64)&qword_1C02166E8;
  qword_1C02166E8 = (__int64)&qword_1C02166E8;
  dword_1C0216700 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( !v0 )
  {
    dword_1C02166B0 = 1;
    v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C02166B8);
    if ( !v0 )
    {
      dword_1C02166C0 = 1;
      v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C02166C8);
      if ( !v0 )
      {
        dword_1C02166D0 = 1;
        v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C02166D8);
        if ( !v0 )
        {
          dword_1C02166E0 = 1;
          v2 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C0216700, 0x71707746u, &qword_1C0216708);
          if ( !v2 )
          {
            v3 = 0LL;
            if ( !dword_1C0216700 )
            {
LABEL_11:
              KeInitializeSpinLock(&qword_1C02166F8);
              return 0LL;
            }
            while ( 2 )
            {
              v2 = WfpPoolAllocNonPaged(17416LL, 0x71707746u, (__int64 *)(qword_1C0216708 + 8 * v3));
              if ( !v2 )
              {
                do
                {
                  LOBYTE(ProcNumber.Group) = 0;
                  v0 = LwInitializeQueueEx(
                         TcpipDeviceObject,
                         (PVOID)(*(_QWORD *)(qword_1C0216708 + 8 * v3) + 136LL * (unsigned int)v2),
                         0,
                         0,
                         0,
                         0,
                         ProcNumber);
                  if ( v0 )
                  {
                    v5 = "LwInitializeQueue";
                    goto LABEL_13;
                  }
                  LODWORD(v2) = v2 + 1;
                  ++*(_DWORD *)(*(_QWORD *)(qword_1C0216708 + 8 * v3) + 17408LL);
                }
                while ( (unsigned int)v2 < 0x80 );
                v3 = (unsigned int)(v3 + 1);
                if ( (unsigned int)v3 < dword_1C0216700 )
                  continue;
                goto LABEL_11;
              }
              break;
            }
          }
LABEL_17:
          WfpReportError(v2, (int)"WfpPacketQueueInit");
          return v2;
        }
      }
    }
  }
  v5 = "FwpsInjectionHandleCreate0";
LABEL_13:
  v2 = WfpReportSysErrorAsNtStatus(v1, (int)v5, v0);
  if ( v2 )
    goto LABEL_17;
  return v2;
}
