/*
 * XREFs of sub_1800FC98E @ 0x1800FC98E
 * Callers:
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 *     PathAddBackslashA @ 0x18014D750 (PathAddBackslashA.c)
 * Callees:
 *     CharPrevA @ 0x180081090 (CharPrevA.c)
 *     sub_18014D5AC @ 0x18014D5AC (sub_18014D5AC.c)
 */

__int64 __fastcall sub_1800FC98E(const CHAR *a1, unsigned __int64 a2, const CHAR **a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  const CHAR *v9; // rdi
  int v10; // r8d
  const CHAR *v11; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 >= a2 )
    return 2147942522LL;
  v8 = a2 - v6;
  v9 = &a1[v6];
  v11 = &a1[v6];
  v12 = a2 - v6;
  if ( !v6 || *CharPrevA(a1, &a1[v6]) == 92 )
  {
    result = 1LL;
  }
  else
  {
    result = sub_18014D5AC((_DWORD)v9, v8, v10, (unsigned int)&v11, (__int64)&v12);
    if ( (int)result < 0 )
      return result;
    v9 = v11;
    v8 = v12;
  }
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v8;
  return result;
}
