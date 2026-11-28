/*
 * XREFs of ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180015CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180015EE4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019E5D8 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl::v_SetValue(CPathPropertyControl *this, struct IUnknown *a2)
{
  int PropVariant; // eax
  unsigned int v4; // ebx
  char *v5; // rdi
  const WCHAR *bstrVal; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  LPVOID v12; // rax
  _WORD *v13; // rax
  int v14; // eax
  char *v15; // rcx
  signed __int64 v16; // rbx
  __int16 v17; // ax
  char *v18; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &pvar);
  v4 = PropVariant;
  if ( PropVariant < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (unsigned int)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)PropVariant,
      *(int *)&pvar.vt);
    goto LABEL_36;
  }
  v5 = (char *)this + 328;
  if ( pvar.vt == 31 && pvar.hVal.QuadPart || pvar.vt == 8 )
  {
    if ( pvar.vt == 31 )
    {
      bstrVal = pvar.bstrVal;
    }
    else
    {
      bstrVal = &pszStart;
      if ( pvar.hVal.QuadPart )
        bstrVal = pvar.bstrVal;
    }
    if ( !bstrVal )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v5);
      goto LABEL_35;
    }
  }
  else
  {
    bstrVal = &pszStart;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( bstrVal[v7] );
  v8 = v7 + 1;
  if ( v7 + 1 >= v7 )
  {
    v9 = *((_QWORD *)v5 + 2);
    if ( v9 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v5);
      if ( *(_QWORD *)v5 )
        v9 = *((_QWORD *)v5 + 1) + 1LL;
      else
        v9 = 0LL;
      *((_QWORD *)v5 + 2) = v9;
    }
    if ( v9 )
    {
      if ( v8 > v9 )
      {
        if ( !is_mul_ok(v9, 2uLL) )
          goto LABEL_35;
        v10 = v9 + 2048;
        if ( v9 <= 0x800 )
          v10 = 2 * v9;
        v11 = v7 + 1;
        if ( v8 <= v10 )
          v11 = v10;
        v12 = CoTaskMemRealloc(*(LPVOID *)v5, 2 * v11);
        if ( !v12 )
          goto LABEL_35;
        *((_QWORD *)v5 + 2) = v11;
        *(_QWORD *)v5 = v12;
      }
      goto LABEL_24;
    }
    if ( is_mul_ok(v8, 2uLL) )
    {
      v13 = CoTaskMemAlloc(2 * v8);
      if ( v13 )
      {
        *((_QWORD *)v5 + 2) = v8;
        *(_QWORD *)v5 = v13;
        *v13 = 0;
        v14 = 0;
      }
      else
      {
        v14 = -2147024882;
      }
      if ( v14 >= 0 )
      {
LABEL_24:
        v15 = *(char **)v5;
        if ( v7 != -1LL )
        {
          if ( v8 > 0x7FFFFFFF || v7 > 0x7FFFFFFE )
          {
            *(_WORD *)v15 = 0;
          }
          else
          {
            v16 = (char *)bstrVal - v15;
            while ( v8 != 1 )
            {
              v17 = *(_WORD *)&v15[v16];
              if ( !v17 )
                break;
              *(_WORD *)v15 = v17;
              v15 += 2;
              --v8;
            }
            v18 = v15 - 2;
            if ( v8 )
              v18 = v15;
            *(_WORD *)v18 = 0;
          }
        }
        *((_QWORD *)v5 + 1) = v7;
      }
    }
  }
LABEL_35:
  v4 = 0;
LABEL_36:
  PropVariantClear(&pvar);
  return v4;
}
