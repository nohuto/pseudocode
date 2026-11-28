/*
 * XREFs of sub_18001AF3C @ 0x18001AF3C
 * Callers:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 * Callees:
 *     sub_18001AFF0 @ 0x18001AFF0 (sub_18001AFF0.c)
 *     sub_18001F460 @ 0x18001F460 (sub_18001F460.c)
 *     sub_180020828 @ 0x180020828 (sub_180020828.c)
 */

__int64 __fastcall sub_18001AF3C(const WCHAR *lpString1, __int64 a2, unsigned int *a3)
{
  const WCHAR *v4; // rbx
  WCHAR v5; // ax
  LPCWCH v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // r9
  WCHAR v12; // ax
  unsigned int v13; // r10d
  _WORD *v14; // r9
  __int16 v15; // dx
  _WORD *v16; // r9
  int v17; // r10d

  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 )
    return 87LL;
  v5 = *lpString1;
  v6 = lpString1;
  v7 = 0;
  while ( v5 != 95 )
  {
    if ( !v5 || v7 >= 0x32 || !(unsigned __int8)sub_18001AFF0(v5, v6) )
      return 87LL;
    v6 = (LPCWCH)(v8 + 2);
    ++v7;
    v5 = *v6;
  }
  if ( v7 - 3 > 0x2F || (unsigned __int8)sub_18001F460(v7, v4) )
    return 87LL;
  v9 = 2 * v7 + 78;
  if ( *a3 < v9 )
  {
    *a3 = v9;
    return 122LL;
  }
  v11 = 48LL;
  MEMORY[0] = 0;
  MEMORY[0x10] = 48LL;
  while ( 1 )
  {
    v12 = *v4++;
    if ( v12 == 95 )
      break;
    *(_WORD *)v11 = v12;
    v11 += 2LL;
  }
  *(_WORD *)v11 = 0;
  v13 = 0;
  v14 = (_WORD *)(v11 + 2);
  MEMORY[8] = 0LL;
  MEMORY[0x28] = v14;
  MEMORY[4] = 0xFFFF;
  MEMORY[0x20] = 0LL;
  MEMORY[0x18] = 0LL;
  if ( !*v4 )
    return 87LL;
  do
  {
    if ( v13 >= 0xD )
      break;
    if ( !(unsigned __int8)sub_180020828("1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ") )
      return 87LL;
    ++v4;
    *v16 = v15;
    v14 = v16 + 1;
    v13 = v17 + 1;
  }
  while ( *v4 );
  if ( *v4 || v13 != 13 )
    return 87LL;
  *v14 = 0;
  result = 0LL;
  *a3 = v9;
  return result;
}
