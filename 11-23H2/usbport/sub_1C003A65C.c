/*
 * XREFs of sub_1C003A65C @ 0x1C003A65C
 * Callers:
 *     sub_1C002E540 @ 0x1C002E540 (sub_1C002E540.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003A754 @ 0x1C003A754 (sub_1C003A754.c)
 *     sub_1C003ADD8 @ 0x1C003ADD8 (sub_1C003ADD8.c)
 */

__int64 __fastcall sub_1C003A65C(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rdi
  __int64 result; // rax
  unsigned int i; // edi

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 1651730537;
    *(_QWORD *)(v7 + 16) = a2;
    *(_QWORD *)(v7 + 24) = a3;
  }
  v8 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v8, *(_DWORD *)v8, 0x4F444648u);
  if ( !a2 )
    return 3221225485LL;
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x48766544u);
  if ( (*(_BYTE *)(a2 + 152) & 2) != 0 )
  {
    if ( !*(_BYTE *)(v8 + 5777) )
      return 0LL;
    sub_1C003ADD8(a1, a2);
  }
  result = 0LL;
  for ( i = 0; i < a3; ++i )
  {
    result = sub_1C003A754(a1, a2, i + 1);
    if ( (int)result < 0 )
      break;
  }
  *(_DWORD *)(a2 + 192) = a3;
  return result;
}
