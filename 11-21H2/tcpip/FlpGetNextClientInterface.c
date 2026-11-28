/*
 * XREFs of FlpGetNextClientInterface @ 0x1C00A5B60
 * Callers:
 *     FlPnpEvent @ 0x1C00A53EC (FlPnpEvent.c)
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 *     FlpGetFirstClientInterface @ 0x1C00A5AD8 (FlpGetFirstClientInterface.c)
 *     FlPktMonRegisterProvider @ 0x1C01AFE6C (FlPktMonRegisterProvider.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B5890 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetNextClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  __int64 v2; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v4; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 40;
  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 160);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v5 = RtlEnumerateEntryHashTable(v4, a2);
  v6 = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v5[1]);
  }
  else
  {
    v6 = 0LL;
    RtlEndEnumerationHashTable(v4, a2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
