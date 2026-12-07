/*
 * XREFs of MD4Final
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     MD4Update
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall MD4Final(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // eax
  unsigned int v4; // edx
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 i; // rcx
  __int64 result; // rax
  _OWORD v9[5]; // [rsp+20h] [rbp-68h] BYREF

  v1 = *(_DWORD *)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 88) = v1;
  *(_DWORD *)(a1 + 92) = v3;
  v4 = (v1 >> 3) & 0x3F;
  v5 = 56 - v4;
  if ( v4 >= 0x38 )
  {
    v5 = 120 - v4;
  }
  v6 = v5;
  memset_thunk_772440563353939046(v9, 0, v5);
  LOBYTE(v9[0]) = 0x80;
  MD4Update(a1, v9, v6);
  MD4Update(a1, (_OWORD *)(a1 + 88), 8u);
  for ( i = 0LL; i < 4; ++i )
  {
    *(_DWORD *)(a1 + 4 * i + 88) = *(_DWORD *)(a1 + 4 * i);
  }
  result = 0LL;
  memset((void *)(a1 + 24), 0, 0x40uLL);
  return result;
}
