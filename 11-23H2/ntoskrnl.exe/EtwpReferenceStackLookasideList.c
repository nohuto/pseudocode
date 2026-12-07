/*
 * XREFs of EtwpReferenceStackLookasideList
 * Callers:
 *     EtwpEnableGuid
 *     EtwpInitializeClassicStackTracing
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPushEntrySList
 */

_SLIST_ENTRY *EtwpReferenceStackLookasideList()
{
  int v0; // ebx
  _SLIST_ENTRY *result; // rax

  v0 = 2 * KeNumberProcessors_0 * _InterlockedIncrement(&dword_140C6B4B0);
  do
  {
    result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x820uLL, 'lwtE');
    if ( !result )
    {
      break;
    }
    RtlpInterlockedPushEntrySList(&EtwpStackLookAsideList, result);
    result = (_SLIST_ENTRY *)(unsigned int)_InterlockedIncrement(&dword_140C6B4B4);
  }
  while ( (int)result < v0 );
  return result;
}
