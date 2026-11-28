/*
 * XREFs of sub_1800DFC84 @ 0x1800DFC84
 * Callers:
 *     sub_1800DFFEC @ 0x1800DFFEC (sub_1800DFFEC.c)
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     sub_1800DFF3C @ 0x1800DFF3C (sub_1800DFF3C.c)
 *     sub_1800E4464 @ 0x1800E4464 (sub_1800E4464.c)
 */

bool __fastcall sub_1800DFC84(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  unsigned int v7; // ebp
  char v8; // bl
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v10 = *a3;
  v7 = a2;
  v8 = 0;
  if ( (unsigned __int8)sub_1800DFF3C(a1 + 32, a2, &v10, a4) )
  {
    v10 = *a3;
    return (unsigned __int8)sub_1800E4464(a1, v7, &v10, a4) != 0;
  }
  return v8;
}
