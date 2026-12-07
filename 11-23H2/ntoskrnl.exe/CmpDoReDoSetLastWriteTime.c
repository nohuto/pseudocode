/*
 * XREFs of CmpDoReDoSetLastWriteTime
 * Callers:
 *     CmpDoReDoRecord
 * Callees:
 *     CmpDoReOpenTransKey
 *     ZwClose
 *     ZwSetInformationKey
 */

__int64 __fastcall CmpDoReDoSetLastWriteTime(__int64 a1, __m128i *a2)
{
  int v3; // ebx
  HANDLE KeyHandle; // [rsp+38h] [rbp+10h] BYREF
  __int64 KeySetInformation; // [rsp+40h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  v3 = CmpDoReOpenTransKey(a1, a2 + 2, 2, &KeyHandle);
  if ( v3 >= 0 )
  {
    KeySetInformation = a2[3].m128i_i64[0];
    v3 = ZwSetInformationKey(KeyHandle, KeyWriteTimeInformation, &KeySetInformation, 8u);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v3;
}
