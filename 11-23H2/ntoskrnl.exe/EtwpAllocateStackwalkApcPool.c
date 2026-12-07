/*
 * XREFs of EtwpAllocateStackwalkApcPool
 * Callers:
 *     EtwpEnableGuid
 *     EtwpInitializeClassicStackTracing
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpAllocateStackwalkApcPool(__int64 a1)
{
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v3; // rdi

  if ( *(_DWORD *)(a1 + 960) < *(_DWORD *)(a1 + 964) )
  {
    while ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 960)) <= *(_DWORD *)(a1 + 964) )
    {
      Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x90uLL, 'AwtE');
      v3 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 944), Pool2 + 6);
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 928), v3 + 7);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 960));
  }
  return 0LL;
}
