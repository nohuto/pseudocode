/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     memset_0
 */

__int64 __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, int a2, const WCHAR *a3, PCWSTR *a4)
{
  int StringNoDelegate; // ebx
  const WCHAR *v7; // rax
  const WCHAR *v8; // rcx
  __int64 v9; // r8
  WCHAR *v10; // rdx
  __int64 i; // r9
  WCHAR v12; // r10
  WCHAR *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rdi

  StringNoDelegate = CAssocShellElement::QueryStringNoDelegate(a1, a2, a3, a4);
  if ( StringNoDelegate < 0 && a2 == 33619996 )
  {
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v7 = (const WCHAR *)CoTaskMemAlloc(0xCuLL);
      *a4 = v7;
      v8 = v7;
      if ( v7 )
      {
        StringNoDelegate = 0;
        v9 = 6LL;
        v10 = (WCHAR *)v7;
        for ( i = 0LL; v9 != 1; ++i )
        {
          v12 = *(WCHAR *)((char *)v10 + (char *)L"file:" - (char *)v7);
          if ( !v12 )
          {
            break;
          }
          *v10 = v12;
          --v9;
          ++v10;
        }
        v13 = v10 - 1;
        if ( v9 )
        {
          v13 = v10;
        }
        *v13 = 0;
        v14 = i - 1;
        if ( v9 )
        {
          v14 = i;
        }
        v15 = 6 - v14;
        if ( v9 && v15 > 1 && 2 * v15 > 2 )
        {
          memset_0((void *)&v8[v14 + 1], 0, 2 * v15 - 2);
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)StringNoDelegate;
}
