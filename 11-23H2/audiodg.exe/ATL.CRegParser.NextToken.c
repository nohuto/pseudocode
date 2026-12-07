/*
 * XREFs of ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z
 * Callees:
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ
 */

__int64 __fastcall ATL::CRegParser::NextToken(LPCWSTR *this, unsigned __int16 *a2)
{
  const WCHAR *v4; // rsi
  WCHAR v5; // ax
  unsigned __int16 *v6; // rbp
  LPWSTR v7; // rax
  WCHAR v8; // cx
  LPCWSTR v9; // rsi
  LPWSTR v10; // rax
  __int64 v11; // rax
  signed __int64 v12; // rsi
  __int64 v13; // rcx
  LPWSTR v15; // rax
  __int64 v16; // rax
  signed __int64 v17; // rsi
  __int64 v18; // rcx

  ATL::CRegParser::SkipWhiteSpace(this);
  v4 = *this;
  v5 = **this;
  if ( !v5 )
  {
    return 2147614729LL;
  }
  v6 = a2 + 4096;
  if ( v5 != 39 )
  {
    do
    {
      if ( v5 == 9 || v5 == 10 || v5 == 13 || v5 == 32 )
      {
        break;
      }
      v15 = CharNextW(v4);
      *this = v15;
      v16 = v15 - v4;
      if ( &a2[v16 + 1] >= v6 )
      {
        return 2147614729LL;
      }
      if ( (int)v16 > 0 )
      {
        v17 = (char *)v4 - (char *)a2;
        v18 = (unsigned int)v16;
        do
        {
          *a2 = *(unsigned __int16 *)((char *)a2 + v17);
          ++a2;
          --v18;
        }
        while ( v18 );
      }
      v4 = *this;
      v5 = **this;
    }
    while ( v5 );
    if ( a2 < v6 )
    {
      *a2 = 0;
      return 0LL;
    }
    return 2147614729LL;
  }
  v7 = CharNextW(*this);
  *this = v7;
  v8 = *v7;
  if ( *v7 )
  {
    while ( v8 != 39 || *CharNextW(v7) == 39 )
    {
      if ( **this == 39 )
      {
        *this = CharNextW(*this);
      }
      v9 = *this;
      v10 = CharNextW(*this);
      *this = v10;
      v11 = v10 - v9;
      if ( &a2[v11 + 1] < v6 )
      {
        if ( (int)v11 > 0 )
        {
          v12 = (char *)v9 - (char *)a2;
          v13 = (unsigned int)v11;
          do
          {
            *a2 = *(unsigned __int16 *)((char *)a2 + v12);
            ++a2;
            --v13;
          }
          while ( v13 );
        }
        v7 = (LPWSTR)*this;
        v8 = **this;
        if ( v8 )
        {
          continue;
        }
      }
      return 2147614729LL;
    }
  }
  if ( !**this || a2 >= v6 )
  {
    return 2147614729LL;
  }
  *a2 = 0;
  *this = CharNextW(*this);
  return 0LL;
}
