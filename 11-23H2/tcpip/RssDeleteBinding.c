/*
 * XREFs of RssDeleteBinding @ 0x1C0253F80
 * Callers:
 *     RssControlDeleteInterface @ 0x1C0248280 (RssControlDeleteInterface.c)
 *     RssControlDetachAddressFamily @ 0x1C0253710 (RssControlDetachAddressFamily.c)
 * Callees:
 *     RssUnlockBindingList @ 0x1C009F1FC (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009F224 (RssLockBindingList.c)
 *     RssDereferenceBinding @ 0x1C01C9FE0 (RssDereferenceBinding.c)
 *     RssLockBindingPortList @ 0x1C01CA060 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x1C01CA100 (RssUnlockBindingPortList.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0254860 (RssQueueBindingWorkItemUnderLock.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0254E24 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssQueueResetInitialState @ 0x1C0277808 (RssQueueResetInitialState.c)
 */

__int64 __fastcall RssDeleteBinding(_QWORD *P)
{
  char v1; // di
  __int64 v3; // rsi
  _QWORD *v4; // rbp
  _QWORD *v5; // rdi
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v7 = 0;
  RssLockBindingPortList((__int64)P);
  v3 = *((unsigned int *)P + 12);
  v4 = (_QWORD *)P[7];
  *((_DWORD *)P + 12) = 0;
  P[7] = 0LL;
  RssUnlockBindingPortList((__int64)P);
  RssLockBindingList();
  if ( (_DWORD)v3 )
  {
    v5 = v4 + 1;
    do
    {
      RssRemoveAdapterFromBindingAndDereference(*v5, P, &v7);
      v5 += 2;
      --v3;
    }
    while ( v3 );
    v1 = v7;
  }
  ExFreePoolWithTag(v4, 0x42737352u);
  *((_DWORD *)P + 32) = P[16] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock(P);
  RssUnlockBindingList();
  if ( v1 )
    RssQueueResetInitialState();
  return RssDereferenceBinding(P);
}
