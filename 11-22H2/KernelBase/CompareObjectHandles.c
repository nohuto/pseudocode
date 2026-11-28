/*
 * XREFs of CompareObjectHandles @ 0x18017B930
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall CompareObjectHandles(HANDLE hFirstObjectHandle, HANDLE hSecondObjectHandle)
{
  int v2; // eax

  v2 = NtCompareObjects(hFirstObjectHandle, hSecondObjectHandle);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
