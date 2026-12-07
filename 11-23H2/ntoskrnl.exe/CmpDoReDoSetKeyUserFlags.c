/*
 * XREFs of CmpDoReDoSetKeyUserFlags
 * Callers:
 *     CmpDoReDoRecord
 * Callees:
 *     CmpDoReOpenTransKey
 *     ZwClose
 *     ZwSetInformationKey
 */

__int64 __fastcall CmpDoReDoSetKeyUserFlags(__int64 a1, __m128i *a2)
{
  int v3; // ebx
  __int32 KeySetInformation; // [rsp+38h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  v3 = CmpDoReOpenTransKey(a1, a2 + 2, 2, &KeyHandle);
  if ( v3 >= 0 )
  {
    KeySetInformation = a2[3].m128i_i32[0];
    v3 = ZwSetInformationKey(KeyHandle, KeyWow64FlagsInformation, &KeySetInformation, 4u);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v3;
}
