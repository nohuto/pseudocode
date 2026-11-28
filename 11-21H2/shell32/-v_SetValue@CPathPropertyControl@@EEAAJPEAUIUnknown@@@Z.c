/*
 * XREFs of ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180041180
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800412F8 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl::v_SetValue(CPathPropertyControl *this, struct IUnknown *a2)
{
  int PropVariant; // eax
  unsigned int v4; // ebx
  LPVOID *v5; // rdi
  const WCHAR *bstrVal; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  int v10; // r14d
  _WORD *v11; // rax
  char *v12; // rcx
  signed __int64 v13; // rbx
  __int16 v14; // ax
  char *v15; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r14
  LPVOID v21; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &pvar);
  v4 = PropVariant;
  if ( PropVariant < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (unsigned int)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)PropVariant,
      *(int *)&pvar.vt);
    goto LABEL_26;
  }
  if ( pvar.vt )
  {
    v5 = (LPVOID *)((char *)this + 328);
    bstrVal = pvar.bstrVal;
    if ( pvar.vt == 31 || pvar.hVal.QuadPart )
    {
      if ( !pvar.hVal.QuadPart )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v5);
        goto LABEL_25;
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
      v9 = (unsigned __int64)v5[2];
      if ( v9 == -1LL )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v5);
        if ( *v5 )
          v9 = (unsigned __int64)v5[1] + 1;
        else
          v9 = 0LL;
        v5[2] = (LPVOID)v9;
      }
      if ( v9 )
      {
        if ( v8 > v9 )
        {
          v17 = 2 * v9;
          if ( !is_mul_ok(v9, 2uLL) )
            goto LABEL_25;
          v18 = v9;
          v19 = v9 + 2048;
          if ( v18 <= 0x800 )
            v19 = v17;
          v20 = v7 + 1;
          if ( v8 <= v19 )
            v20 = v19;
          v21 = CoTaskMemRealloc(*v5, 2 * v20);
          if ( !v21 )
            goto LABEL_25;
          v5[2] = (LPVOID)v20;
          *v5 = v21;
        }
        goto LABEL_16;
      }
      if ( is_mul_ok(v8, 2uLL) )
      {
        v10 = 0;
        v11 = CoTaskMemAlloc(2 * v8);
        if ( v11 )
        {
          v5[2] = (LPVOID)v8;
          *v5 = v11;
          *v11 = 0;
        }
        else
        {
          v10 = -2147024882;
        }
        if ( v10 >= 0 )
        {
LABEL_16:
          v12 = (char *)*v5;
          if ( v7 > 0x7FFFFFFE )
          {
            if ( v7 != -1LL )
              *(_WORD *)v12 = 0;
          }
          else
          {
            v13 = (char *)bstrVal - v12;
            while ( v8 != 1 )
            {
              v14 = *(_WORD *)&v12[v13];
              if ( !v14 )
                break;
              *(_WORD *)v12 = v14;
              v12 += 2;
              --v8;
            }
            v15 = v12 - 2;
            if ( v8 )
              v15 = v12;
            *(_WORD *)v15 = 0;
          }
          v5[1] = (LPVOID)v7;
        }
      }
    }
  }
LABEL_25:
  v4 = 0;
LABEL_26:
  PropVariantClear(&pvar);
  return v4;
}
