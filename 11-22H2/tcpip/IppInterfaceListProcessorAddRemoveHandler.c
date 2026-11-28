/*
 * XREFs of IppInterfaceListProcessorAddRemoveHandler @ 0x1C017E8E4
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C017D2B4 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C017DB64 (IppAddRemoveInterfaceProcessorContext.c)
 */

__int64 __fastcall IppInterfaceListProcessorAddRemoveHandler(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbx
  int v6; // esi
  _QWORD **v8; // rdi
  _QWORD *i; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 19864;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 19864), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = (_QWORD **)(a1 + 19880);
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v6 = IppAddRemoveInterfaceProcessorContext((__int64)(i - 20), a2, a3);
    if ( v6 < 0 )
      break;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v6;
}
