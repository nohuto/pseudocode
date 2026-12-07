/*
 * XREFs of RssDeleteBinding
 * Callers:
 *     RssControlDeleteInterface
 *     RssControlDetachAddressFamily
 * Callees:
 *     RssDereferenceBinding
 *     RssLockBindingList
 *     RssLockBindingPortList
 *     RssQueueBindingWorkItemUnderLock
 *     RssQueueResetInitialState
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssUnlockBindingList
 *     RssUnlockBindingPortList
 */

__int64 __fastcall RssDeleteBinding(_QWORD *P)
{
  char v1; // di
  __int64 v3; // rsi
  __int64 *v4; // rbp
  __int64 v5; // r9
  __int64 *v6; // rdi
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0;
  RssLockBindingPortList((__int64)P);
  v3 = *((unsigned int *)P + 12);
  v4 = (__int64 *)P[7];
  *((_DWORD *)P + 12) = 0;
  P[7] = 0LL;
  RssUnlockBindingPortList((__int64)P);
  RssLockBindingList();
  if ( (_DWORD)v3 )
  {
    v6 = v4 + 1;
    do
    {
      RssRemoveAdapterFromBindingAndDereference(*v6, (__int64)P, &v8, v5);
      v6 += 2;
      --v3;
    }
    while ( v3 );
    v1 = v8;
  }
  ExFreePoolWithTag(v4, 'BssR');
  *((_DWORD *)P + 32) = P[16] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock((__int64)P);
  RssUnlockBindingList();
  if ( v1 )
  {
    RssQueueResetInitialState();
  }
  return RssDereferenceBinding(P);
}
