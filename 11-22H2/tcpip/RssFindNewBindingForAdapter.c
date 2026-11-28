/*
 * XREFs of RssFindNewBindingForAdapter @ 0x1C0278420
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0253E24 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssLockBindingPortList @ 0x1C01C91B0 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x1C01C9250 (RssUnlockBindingPortList.c)
 */

void __fastcall RssFindNewBindingForAdapter(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  PVOID *v6; // r14
  __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // r15
  KIRQL v11; // al

  v2 = (KSPIN_LOCK *)(a1 + 16);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( *(_QWORD *)(a1 + 88) == a2 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    KeReleaseSpinLock(v2, v5);
    v6 = (PVOID *)RssBindingList;
    while ( !*(_QWORD *)(a1 + 88) && v6 != &RssBindingList )
    {
      v7 = (__int64)v6;
      v6 = (PVOID *)*v6;
      RssLockBindingPortList(v7);
      v8 = *(_DWORD *)(v7 + 48);
      v9 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          v10 = 2LL * v9;
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 16LL * v9 + 8) == a1 )
            break;
          if ( ++v9 >= v8 )
            goto LABEL_12;
        }
        v11 = KeAcquireSpinLockRaiseToDpc(v2);
        if ( !*(_QWORD *)(a1 + 88) )
        {
          *(_QWORD *)(a1 + 88) = v7;
          *(_DWORD *)(a1 + 108) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8 * v10);
        }
        KeReleaseSpinLock(v2, v11);
      }
LABEL_12:
      RssUnlockBindingPortList(v7);
    }
  }
  else
  {
    KeReleaseSpinLock(v2, v5);
  }
}
