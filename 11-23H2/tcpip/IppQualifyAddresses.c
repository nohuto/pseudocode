/*
 * XREFs of IppQualifyAddresses @ 0x1C00B5634
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00B3ED4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDetermineLinkLocalScopeId @ 0x1C019D2F0 (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C019D49C (IppDetermineSiteLocalScopeId.c)
 */

char __fastcall IppQualifyAddresses(
        __int64 a1,
        _DWORD *a2,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a3,
        __int64 a4)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rbp
  __int64 v6; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v7; // edi
  char v8; // si
  char v9; // r10
  unsigned int v10; // r11d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v14; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v15; // ebx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v16; // rdx
  __int64 v17; // r10
  _DWORD *v18; // r9
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v4 = &retaddr;
  v5 = (unsigned int)*a2;
  v6 = 0LL;
  v7 = scopeid_unspecified.0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( (_DWORD)v5 )
  {
    v14 = a3 + 2;
    do
    {
      if ( *(_BYTE *)v14 == 0xFE )
      {
        LOBYTE(v4) = *((_BYTE *)v14 + 1) & 0xC0;
        if ( (_BYTE)v4 == 0xC0 )
        {
          if ( !*(_DWORD *)&v14[4] )
            v9 = 1;
        }
        else
        {
          LOBYTE(v4) = *((_BYTE *)v14 + 1) & 0xC0;
          if ( (_BYTE)v4 == 0x80 && !*(_DWORD *)&v14[4] )
            v8 = 1;
        }
      }
      if ( v9 && v8 )
        break;
      ++v10;
      v14 += 7;
    }
    while ( v10 < (unsigned int)v5 );
  }
  v15 = scopeid_unspecified.0;
  if ( v9 )
  {
    LODWORD(v4) = IppDetermineSiteLocalScopeId(a1, (unsigned int)v5, a3);
    v15 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v4;
  }
  if ( v8 )
  {
    LODWORD(v4) = IppDetermineLinkLocalScopeId(a1, (unsigned int)*a2, a3);
    v7 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v4;
  }
  if ( (_DWORD)v5 )
  {
    v16 = a3 + 6;
    v17 = v5;
    v18 = (_DWORD *)(a4 + 4);
    do
    {
      if ( *(_DWORD *)v16 || v16[-4] != 0xFE )
        goto LABEL_14;
      LOBYTE(v4) = *((_BYTE *)&v16[-4] + 1) & 0xC0;
      if ( (_BYTE)v4 == 0x80 )
      {
        if ( v7 )
        {
          *v16 = v7;
          goto LABEL_14;
        }
      }
      else
      {
        LOBYTE(v4) = *((_BYTE *)&v16[-4] + 1) & 0xC0;
        if ( (_BYTE)v4 != 0xC0 )
          goto LABEL_14;
        if ( v15 )
        {
          *v16 = v15;
LABEL_14:
          if ( a4 )
          {
            LODWORD(v4) = *v18;
            *(_DWORD *)(a4 + 8 * v6 + 4) = *v18;
            v6 = (unsigned int)(v6 + 1);
          }
        }
      }
      v16 += 7;
      v18 += 2;
      --v17;
    }
    while ( v17 );
  }
  *a2 = v6;
  return (char)v4;
}
