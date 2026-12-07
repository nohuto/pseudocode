/*
 * XREFs of Ipv6pMakeRouteKey
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(char *a1, unsigned __int8 a2, char *a3, unsigned __int8 a4, __int64 a5, _WORD *a6)
{
  unsigned int v6; // eax
  __int16 v7; // r15
  unsigned int v9; // r14d
  int v10; // r11d
  __int64 v11; // rbx
  __int64 v12; // rdx
  char *v14; // r9
  char v15; // cl
  char *v16; // r8
  _WORD *result; // rax
  __int64 v18; // r11
  unsigned int v19; // eax
  char *v20; // rcx
  char v21; // bl

  v6 = 0;
  v7 = a2;
  v9 = a4;
  v10 = a2 & 7;
  v11 = a2 >> 3;
  v12 = a5 - (_QWORD)a1;
  v14 = a1;
  do
  {
    if ( v6 >= (unsigned int)v11 )
    {
      v15 = 0;
    }
    else
    {
      v15 = *v14;
    }
    v14[v12] = v15;
    ++v6;
    ++v14;
  }
  while ( v6 < 0x10 );
  if ( v10 )
  {
    *(_BYTE *)(v11 + a5) = a1[v11] & (-1 << (8 - v10));
  }
  v16 = (char *)(a5 + 16);
  if ( a3 )
  {
    v18 = v9 >> 3;
    v19 = 0;
    v20 = a3;
    do
    {
      if ( v19 < (unsigned int)v18 )
      {
        v21 = *v20;
      }
      else
      {
        v21 = 0;
      }
      v20[v16 - a3] = v21;
      ++v19;
      ++v20;
    }
    while ( v19 < 0x10 );
    if ( (v9 & 7) != 0 )
    {
      v16[v18] = a3[v18] & (-1 << (8 - (v9 & 7)));
    }
  }
  else
  {
    *(_OWORD *)v16 = 0LL;
  }
  result = a6;
  *a6 = v9 + v7;
  return result;
}
