/*
 * XREFs of ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001AF5C
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180012EAC (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x18001C6C8 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CA50 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001F834 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 * Callees:
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ @ 0x18001F9A0 (-SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ.c)
 */

__int64 __fastcall ATL::CRegParser::NextToken(ATL::CRegParser *this, unsigned __int16 *a2)
{
  const WCHAR *v4; // rcx
  unsigned __int16 *v5; // rbp
  const WCHAR *v6; // rcx
  __int64 v7; // rsi
  LPWSTR v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  char *v12; // rsi
  LPWSTR v13; // rax
  __int64 v14; // rax
  signed __int64 v15; // rsi
  __int64 v16; // rcx

  ATL::CRegParser::SkipWhiteSpace(this);
  v4 = *(const WCHAR **)this;
  if ( **(_WORD **)this )
  {
    v5 = a2 + 4096;
    if ( *v4 == 39 )
    {
      *(_QWORD *)this = CharNextW(v4);
      while ( 1 )
      {
        v6 = *(const WCHAR **)this;
        if ( !**(_WORD **)this || *v6 == 39 && *CharNextW(v6) != 39 )
          break;
        if ( **(_WORD **)this == 39 )
          *(_QWORD *)this = CharNextW(*(LPCWSTR *)this);
        v7 = *(_QWORD *)this;
        v8 = CharNextW(*(LPCWSTR *)this);
        *(_QWORD *)this = v8;
        v9 = ((__int64)v8 - v7) >> 1;
        if ( &a2[v9 + 1] >= v5 )
          return 2147614729LL;
        if ( (int)v9 > 0 )
        {
          v10 = v7 - (_QWORD)a2;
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
      if ( **(_WORD **)this && a2 < v5 )
      {
        *a2 = 0;
        *(_QWORD *)this = CharNextW(*(LPCWSTR *)this);
        return 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v12 = *(char **)this;
        if ( !**(_WORD **)this
          || *(_WORD *)v12 == 9
          || *(_WORD *)v12 == 10
          || *(_WORD *)v12 == 13
          || *(_WORD *)v12 == 32 )
        {
          break;
        }
        v13 = CharNextW(*(LPCWSTR *)this);
        *(_QWORD *)this = v13;
        v14 = ((char *)v13 - v12) >> 1;
        if ( &a2[v14 + 1] >= v5 )
          return 2147614729LL;
        if ( (int)v14 > 0 )
        {
          v15 = v12 - (char *)a2;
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
