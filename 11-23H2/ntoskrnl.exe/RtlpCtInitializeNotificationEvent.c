/*
 * XREFs of RtlpCtInitializeNotificationEvent
 * Callers:
 *     RtlpCtContextInit
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeEvent
 */

__int64 __fastcall RtlpCtInitializeNotificationEvent(_KEVENT **a1)
{
  _KEVENT *Pool2; // rax

  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'gtCd');
  *a1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  KeInitializeEvent(Pool2, NotificationEvent, 0);
  return 0LL;
}
