/*
 * XREFs of McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     IppTimerEvaluateMode @ 0x1C0015838 (IppTimerEvaluateMode.c)
 *     IpFlcDeleteInterface @ 0x1C0089020 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00893C4 (IppDeleteSubInterface.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C008AF00 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppCreateSubInterface @ 0x1C008ED58 (IppCreateSubInterface.c)
 *     IppCreateInterface @ 0x1C008FB60 (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009448C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     FlPnpEvent @ 0x1C009CCAC (FlPnpEvent.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00AD4C4 (TcpUpdateBacklogTcbSend.c)
 *     OlmProcessRscStateChange @ 0x1C0144E5C (OlmProcessRscStateChange.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0156CC4 (TcpTryToIncreaseBacklogTcbSend.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C017EAC0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0qqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
  int *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 4LL;
  v8 = &v18;
  v11 = 4LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v7);
}
