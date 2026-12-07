/*
 * XREFs of CmpDoReDoRenameKey
 * Callers:
 *     CmpDoReDoRecord
 * Callees:
 *     CmpDoReOpenTransKey
 *     ZwClose
 *     ZwRenameKey
 */

__int64 __fastcall CmpDoReDoRenameKey(__int64 a1, __int64 a2)
{
  int v3; // ebx
  HANDLE KeyHandle; // [rsp+38h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 131078, &KeyHandle);
  if ( v3 >= 0 )
  {
    v3 = ZwRenameKey(KeyHandle, (PUNICODE_STRING)(a2 + 48));
    ZwClose(KeyHandle);
  }
  return (unsigned int)v3;
}
