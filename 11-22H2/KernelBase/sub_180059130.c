/*
 * XREFs of sub_180059130 @ 0x180059130
 * Callers:
 *     StrStrA @ 0x180058620 (StrStrA.c)
 *     StrCmpNA @ 0x1800FBC30 (StrCmpNA.c)
 * Callees:
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     lstrcmpA @ 0x1800591D0 (lstrcmpA.c)
 *     sub_1800FBB08 @ 0x1800FBB08 (sub_1800FBB08.c)
 */

int __fastcall sub_180059130(unsigned __int64 lpsz, CHAR *a2, int a3, int a4)
{
  LPSTR v4; // rbx
  LPSTR v5; // rdi
  const CHAR *v6; // r14
  unsigned __int8 v7; // al
  unsigned __int16 v9; // si
  unsigned __int16 v10; // r15
  CHAR String1[16]; // [rsp+20h] [rbp-10h] BYREF
  __int16 String2; // [rsp+60h] [rbp+30h] BYREF

  v4 = a2;
  v5 = (LPSTR)lpsz;
  if ( !lpsz )
    return 0;
  if ( !a2 )
    return 0;
  v6 = (const CHAR *)(lpsz + a3);
  if ( (unsigned __int64)v6 <= lpsz )
    return 0;
  if ( !a4 )
  {
    while ( *v5 )
    {
      v7 = *v4;
      if ( *v5 != *v4 )
        goto LABEL_9;
      ++v4;
      if ( v6 <= ++v5 )
        return 0;
    }
    if ( *v4 )
    {
      v7 = *v4;
LABEL_9:
      String1[0] = *v5;
      String2 = v7;
      String1[1] = 0;
      return lstrcmpA(String1, (LPCSTR)&String2);
    }
    return 0;
  }
  while ( 1 )
  {
    if ( !*v5 )
    {
      if ( !*v4 )
        return 0;
      v9 = 0;
LABEL_16:
      v10 = *(_WORD *)v4;
      goto LABEL_17;
    }
    v9 = *(_WORD *)v5;
    if ( *v4 )
      goto LABEL_16;
    v10 = 0;
LABEL_17:
    if ( (unsigned int)sub_1800FBB08(v9, v10) )
      break;
    v5 = CharNextA(v5);
    v4 = CharNextA(v4);
    if ( v6 <= v5 )
      return 0;
  }
  *(_WORD *)String1 = v9;
  String2 = v10;
  *CharNextA(String1) = 0;
  *CharNextA((LPCSTR)&String2) = 0;
  return lstrcmpA(String1, (LPCSTR)&String2);
}
