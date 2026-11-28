/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2A00
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2B70 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int StringNoDelegate; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rcx
  __int64 v9; // r8
  _WORD *v10; // rdx
  __int64 i; // r9
  __int16 v12; // r10
  _WORD *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rdi

  StringNoDelegate = CAssocShellElement::QueryStringNoDelegate();
  if ( StringNoDelegate < 0 && a2 == 33619996 )
  {
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v7 = CoTaskMemAlloc(0xCuLL);
      *a4 = v7;
      v8 = v7;
      if ( v7 )
      {
        StringNoDelegate = 0;
        v9 = 6LL;
        v10 = v7;
        for ( i = 0LL; v9 != 1; ++i )
        {
          v12 = *(_WORD *)((char *)v10 + (char *)L"file:" - (char *)v7);
          if ( !v12 )
            break;
          *v10 = v12;
          --v9;
          ++v10;
        }
        v13 = v10 - 1;
        if ( v9 )
          v13 = v10;
        *v13 = 0;
        v14 = i - 1;
        if ( v9 )
          v14 = i;
        v15 = 6 - v14;
        if ( v9 && v15 > 1 && 2 * v15 > 2 )
          memset_0(&v8[v14 + 1], 0, 2 * v15 - 2);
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
