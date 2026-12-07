/*
 * XREFs of RIMDeleteAllAsyncPnpWorkNotificationItems
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMUnregisterForInput
 * Callees:
 *     RIMFreeAsyncPnpWorkItem
 */

void __fastcall RIMDeleteAllAsyncPnpWorkNotificationItems(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 376);
  v2 = *(_QWORD **)(a1 + 376);
  while ( v2 != v1 )
  {
    v3 = (__int64)v2;
    v2 = (_QWORD *)*v2;
    RIMFreeAsyncPnpWorkItem(v3);
  }
}
