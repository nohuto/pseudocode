/*
 * XREFs of USBPORT_AbortAllTransfers @ 0x1C0004C64
 * Callers:
 *     USBPORT_RemoveDeviceHandle @ 0x1C0002040 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C0039BB4 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C00067DC (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0010060 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C0010CF0 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0010FF4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Wait @ 0x1C001224C (USBPORT_Wait.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfers(PVOID Object, ULONG_PTR BugCheckParameter2, char a3)
{
  _QWORD *i; // rdi
  ULONG_PTR v7; // rcx
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rdx

  USBPORT_AssertSig(BugCheckParameter2);
  for ( i = *(_QWORD **)(BugCheckParameter2 + 176); i != (_QWORD *)(BugCheckParameter2 + 176); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4));
    v7 = *(i - 1);
    if ( v7 != 235802126 )
    {
      v8 = USBPORT_EndpointFromHandle(v7);
      if ( a3 )
      {
        v11 = USBPORT_TxAcquireLock(Object, 0LL);
        *(_DWORD *)(v8 + 32) |= 8u;
        LOBYTE(v12) = v11;
        USBPORT_ReleaseEpListLock(Object, v12);
      }
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(Object, v8) )
        USBPORT_Core_SyncAbortEndpoint(Object, v8);
    }
  }
  while ( 1 )
  {
    result = USBPORT_DeviceHasQueuedTransfers(Object, BugCheckParameter2);
    if ( !(_BYTE)result )
      break;
    USBPORT_Wait(v10, 100LL);
  }
  return result;
}
