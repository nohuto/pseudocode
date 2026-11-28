/*
 * XREFs of sub_18004BD20 @ 0x18004BD20
 * Callers:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     sub_18004BD20 @ 0x18004BD20 (sub_18004BD20.c)
 *     sub_1800FC180 @ 0x1800FC180 (sub_1800FC180.c)
 *     sub_18014534C @ 0x18014534C (sub_18014534C.c)
 *     sub_180145434 @ 0x180145434 (sub_180145434.c)
 * Callees:
 *     sub_18004BD20 @ 0x18004BD20 (sub_18004BD20.c)
 */

__int64 __fastcall sub_18004BD20(unsigned __int16 *a1, __int64 a2)
{
  int v2; // r9d
  __int64 v3; // rdi
  int v5; // r8d
  unsigned __int16 v6; // r10
  int v7; // eax
  __int64 v8; // rbx
  __int64 result; // rax

  v2 = 0;
  v3 = (a2 - (__int64)a1) >> 1;
  v5 = 600;
  if ( (int)v3 < 1 )
    return 0LL;
  v6 = *a1;
  while ( 1 )
  {
    v7 = (v5 + v2) / 2;
    v8 = 6LL * v7;
    if ( v6 == *(_WORD *)((char *)&unk_1802CBC80 + v8) )
      break;
    if ( v6 >= *(_WORD *)((char *)&unk_1802CBC80 + v8) )
      v2 = v7 + 1;
    else
      v5 = v7 - 1;
    if ( v2 > v5 )
      return 1LL;
  }
  *a1 = *(_WORD *)((char *)&unk_1802CBC80 + v8 + 2);
  LODWORD(result) = sub_18004BD20(a1, a2);
  if ( (int)v3 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = *(_WORD *)((char *)&unk_1802CBC80 + v8 + 4);
  return (unsigned int)(result + 1);
}
