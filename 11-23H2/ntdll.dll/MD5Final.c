/*
 * XREFs of MD5Final
 * Callers:
 *     ImportTablepHashCanonicalLists
 * Callees:
 *     __security_check_cookie
 *     MD5Update
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall MD5Final(_DWORD *a1)
{
  unsigned int v1; // edx
  _OWORD *v2; // rbx
  unsigned int v4; // edx
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 result; // rax
  _OWORD v9[5]; // [rsp+20h] [rbp-68h] BYREF

  v1 = *a1;
  v2 = a1 + 22;
  a1[23] = a1[1];
  a1[22] = v1;
  v4 = (v1 >> 3) & 0x3F;
  v5 = 56 - v4;
  if ( v4 >= 0x38 )
  {
    v5 = 120 - v4;
  }
  v6 = v5;
  memset_thunk_772440563353939046(v9, 0, v5);
  LOBYTE(v9[0]) = 0x80;
  MD5Update((__int64)a1, v9, v6);
  MD5Update((__int64)a1, v2, 8u);
  v7 = 4LL;
  do
  {
    *(_DWORD *)v2 = *((_DWORD *)v2 - 20);
    v2 = (_OWORD *)((char *)v2 + 4);
    --v7;
  }
  while ( v7 );
  result = 0LL;
  memset(a1 + 6, 0, 0x40uLL);
  return result;
}
