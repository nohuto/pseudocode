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
  const WCHAR *v4; // rcx
  unsigned __int16 *v5; // rbp
  const WCHAR *v6; // rcx
  LPCWSTR v7; // rsi
  LPWSTR v8; // rax
  __int64 v9; // rax
  signed __int64 v10; // rsi
  __int64 v11; // rcx
  LPCWSTR v12; // rsi
  LPWSTR v13; // rax
  __int64 v14; // rax
  signed __int64 v15; // rsi
  __int64 v16; // rcx

  ATL::CRegParser::SkipWhiteSpace(this);
  v4 = *this;
  if ( **this )
  {
    v5 = a2 + 4096;
    if ( *v4 == 39 )
    {
      *this = CharNextW(v4);
      while ( 1 )
      {
        v6 = *this;
        if ( !**this || *v6 == 39 && *CharNextW(v6) != 39 )
        {
          break;
        }
        if ( **this == 39 )
        {
          *this = CharNextW(*this);
        }
        v7 = *this;
        v8 = CharNextW(*this);
        *this = v8;
        v9 = v8 - v7;
        if ( &a2[v9 + 1] >= v5 )
        {
          return 2147614729LL;
        }
        if ( (int)v9 > 0 )
        {
          v10 = (char *)v7 - (char *)a2;
          v11 = (unsigned int)v9;
          do
          {
            *a2 = *(unsigned __int16 *)((char *)a2 + v10);
            ++a2;
            --v11;
          }
          while ( v11 );
        }
      }
      if ( **this && a2 < v5 )
      {
        *a2 = 0;
        *this = CharNextW(*this);
        return 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v12 = *this;
        if ( !**this || *v12 == 9 || *v12 == 10 || *v12 == 13 || *v12 == 32 )
        {
          break;
        }
        v13 = CharNextW(*this);
        *this = v13;
        v14 = v13 - v12;
        if ( &a2[v14 + 1] >= v5 )
        {
          return 2147614729LL;
        }
        if ( (int)v14 > 0 )
        {
          v15 = (char *)v12 - (char *)a2;
          v16 = (unsigned int)v14;
          do
          {
            *a2 = *(unsigned __int16 *)((char *)a2 + v15);
            ++a2;
            --v16;
          }
          while ( v16 );
        }
      }
      if ( a2 < v5 )
      {
        *a2 = 0;
        return 0LL;
      }
    }
  }
  return 2147614729LL;
}
