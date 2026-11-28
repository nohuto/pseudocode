/*
 * XREFs of ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18023DA74
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1800A0E74 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall _InitPropVariantFromParsedString(WCHAR *a1, struct tagPROPVARIANT *a2)
{
  unsigned __int16 *v2; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  const WCHAR *i; // rax
  PWSTR v11; // rax
  unsigned int v12; // r13d
  BYTE *v13; // r14
  WCHAR *v14; // rbp
  unsigned int v15; // edi
  PWSTR v16; // r15
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rbp
  unsigned __int64 j; // rdi
  __int64 v21; // [rsp+20h] [rbp-278h]
  PCWSTR pszStart[2]; // [rsp+30h] [rbp-268h] BYREF
  char v23[528]; // [rsp+40h] [rbp-258h] BYREF

  v2 = (unsigned __int16 *)v23;
  pszStart[0] = (PCWSTR)v23;
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v5 = lstrlenW(a1);
  if ( v5 < 0x104 )
  {
    v7 = StringCchCopyW(v23, 260LL, (char *)a1);
  }
  else
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a1[v6] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, 260LL, a1, v6, v21, (char **)pszStart);
    v2 = (unsigned __int16 *)pszStart[0];
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    for ( i = v2; i; i = v11 + 1 )
    {
      v11 = StrChrW(i, 0x3Bu);
      if ( !v11 )
        break;
      ++v9;
    }
    v12 = v9 + 1;
    if ( v9 != -1 )
    {
      pszStart[0] = 0LL;
      if ( is_mul_ok(v12, 8uLL) )
      {
        v8 = CTCoAllocPolicy::Alloc((void *)v12, 1, 8LL * v12, (void **)pszStart);
        if ( v8 >= 0 )
        {
          v13 = (BYTE *)pszStart[0];
          v14 = v2;
          v15 = 0;
          while ( v14 )
          {
            if ( v15 < v12 )
            {
              v16 = StrChrW(v14, 0x3Bu);
              if ( v16 )
                *v16++ = 0;
              StrTrimW(v14, L" ");
              if ( lstrlenW(v14) > 0 )
              {
                v17 = -1LL;
                do
                  ++v17;
                while ( v14[v17] );
                v8 = _AllocStringWorker<CTCoAllocPolicy>(
                       (__int64)&v13[8 * v15],
                       0LL,
                       v14,
                       v17,
                       v21,
                       (char **)&v13[8 * v15]);
                if ( v8 >= 0 )
                  ++v15;
              }
              v14 = v16;
              if ( v8 >= 0 )
                continue;
            }
            if ( v8 < 0 )
              goto LABEL_27;
            break;
          }
          if ( v15 )
          {
            a2->lVal = v15;
            a2->vt = 4127;
            a2->bstrblobVal.pData = v13;
            goto LABEL_31;
          }
LABEL_27:
          v18 = v15;
          for ( j = 0LL; j < v18; ++j )
            CoTaskMemFree(*(LPVOID *)&v13[8 * j]);
          CoTaskMemFree(v13);
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
  }
LABEL_31:
  if ( v2 && v2 != (unsigned __int16 *)v23 )
    CoTaskMemFree(v2);
  return (unsigned int)v8;
}
