/*
 * XREFs of ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 * Callees:
 *     ?_IsBreakChar@CAutoComplete@@KAHG@Z
 */

__int64 __fastcall CAutoComplete::EditWordBreakProcW(LPCWSTR lpszStart, int a2, int a3, int a4)
{
  int v4; // esi
  const WCHAR *v6; // rdi
  wchar_t *v7; // rbx
  int v8; // r9d
  wchar_t v9; // cx
  wchar_t v10; // cx
  const WCHAR *v11; // rbp
  int IsBreakChar; // r14d
  wchar_t *v13; // rax

  v4 = 0;
  v6 = lpszStart;
  v7 = (wchar_t *)&lpszStart[a2];
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *v7;
        dword_18082BB98 = 1;
        LODWORD(v7) = CAutoComplete::_IsBreakChar(v9);
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    else
    {
      v10 = *v7;
      dword_18082BB98 = 0;
      v11 = &v6[a3];
      IsBreakChar = CAutoComplete::_IsBreakChar(v10);
      if ( v7 != v11 )
      {
        v7 = CharNextW(v7);
        if ( v7 != v11 )
        {
          LOBYTE(v4) = IsBreakChar == 0;
          do
          {
            if ( (unsigned int)CAutoComplete::_IsBreakChar(*v7) )
            {
              v4 = 0;
            }
            else if ( !v4 )
            {
              break;
            }
            v7 = CharNextW(v7);
          }
          while ( v7 != v11 );
        }
      }
      return (unsigned int)(v7 - v6);
    }
  }
  else
  {
    while ( 1 )
    {
      v13 = CharPrevW(lpszStart, v7);
      v7 = v13;
      if ( v13 == v6 )
      {
        break;
      }
      if ( (unsigned int)CAutoComplete::_IsBreakChar(*v13) )
      {
        if ( dword_18082BB98 || v4 )
        {
          break;
        }
      }
      else
      {
        dword_18082BB98 = 0;
        v4 = 1;
      }
      lpszStart = v6;
    }
    v7 -= (__int64)v6;
    if ( (int)v7 > 0 && (int)v7 < a3 )
    {
      LODWORD(v7) = (_DWORD)v7 + 1;
    }
  }
  return (unsigned int)v7;
}
