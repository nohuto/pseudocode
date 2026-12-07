/*
 * XREFs of EtwpInitializeStackLookasideList
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     RtlRaiseStatus
 */

_SLIST_HEADER *EtwpInitializeStackLookasideList()
{
  _SLIST_HEADER *result; // rax

  result = &EtwpStackLookAsideList;
  if ( ((unsigned __int8)&EtwpStackLookAsideList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  dword_140C6B4B0 = 0;
  dword_140C6B4B4 = 0;
  EtwpStackLookAsideList = 0LL;
  return result;
}
