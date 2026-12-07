/*
 * XREFs of EtwpGetPlaceholderBuffer
 * Callers:
 *     EtwpDequeueBufferPendingCompression
 * Callees:
 *     ExAllocatePool2
 *     Feature_150895928__private_IsEnabledDeviceUsage
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall EtwpGetPlaceholderBuffer(__int64 a1)
{
  PSLIST_ENTRY v2; // rax
  _SLIST_ENTRY *result; // rax
  _QWORD *v4; // rcx
  POOL_FLAGS v5; // rcx

  if ( (unsigned int)Feature_150895928__private_IsEnabledDeviceUsage() )
  {
    v2 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 1200));
    if ( v2 )
    {
      return v2 - 2;
    }
  }
  else
  {
    v4 = *(_QWORD **)(a1 + 1184);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 1184) = *v4;
      return (_SLIST_ENTRY *)(v4 - 4);
    }
  }
  v5 = POOL_FLAG_PAGED;
  if ( *(_DWORD *)(a1 + 300) != 1 )
  {
    v5 = POOL_FLAG_NON_PAGED;
  }
  result = (_SLIST_ENTRY *)ExAllocatePool2(v5, 0x48uLL, 'BwtE');
  if ( result )
  {
    *((_DWORD *)&result[2].Next + 3) = 6;
    result[2].Next = 0LL;
  }
  return result;
}
