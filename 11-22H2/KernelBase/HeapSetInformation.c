/*
 * XREFs of HeapSetInformation @ 0x18007E8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall HeapSetInformation(
        HANDLE HeapHandle,
        HEAP_INFORMATION_CLASS HeapInformationClass,
        PVOID HeapInformation,
        SIZE_T HeapInformationLength)
{
  int v4; // eax

  v4 = RtlSetHeapInformation(HeapHandle, HeapInformationClass, HeapInformation, HeapInformationLength);
  if ( v4 >= 0 )
    return 1;
  sub_18002BF60(v4);
  return 0;
}
