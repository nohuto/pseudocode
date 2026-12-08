/*
 * XREFs of ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     InitPropVariantFromStringEx
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall _InitPropVariantFromParsedString(WCHAR *a1, struct tagPROPVARIANT *a2)
{
  char *v2; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  const WCHAR *v10; // rax
  PWSTR v11; // rax
  unsigned int v12; // r13d
  BYTE *v13; // r15
  WCHAR *v14; // rbp
  unsigned int v15; // edi
  PWSTR v16; // r14
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rbp
  unsigned __int64 i; // rdi
  int v21; // [rsp+20h] [rbp-278h]
  PCWSTR pszStart[2]; // [rsp+30h] [rbp-268h] BYREF
  char v23[528]; // [rsp+40h] [rbp-258h] BYREF

  v2 = v23;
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
    {
      ++v6;
    }
    while ( a1[v6] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, 260LL, a1, v6, v21, (char **)pszStart);
    v2 = (char *)pszStart[0];
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    v10 = (const WCHAR *)v2;
    if ( v2 )
    {
      do
      {
        v11 = StrChrW(v10, 0x3Bu);
        if ( !v11 )
        {
          break;
        }
        ++v9;
        v10 = v11 + 1;
      }
      while ( v10 );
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
          v14 = (WCHAR *)v2;
          v15 = 0;
          while ( v14 )
          {
            if ( v15 >= v12 )
            {
              goto LABEL_24;
            }
            v16 = StrChrW(v14, 0x3Bu);
            if ( v16 )
            {
              *v16++ = 0;
            }
            StrTrimW(v14, L" ");
            if ( lstrlenW(v14) <= 0 )
            {
              goto LABEL_23;
            }
            v17 = -1LL;
            do
            {
              ++v17;
            }
            while ( v14[v17] );
            v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v13[8 * v15], 0LL, v14, v17, v21, (char **)&v13[8 * v15]);
            if ( v8 < 0 )
            {
LABEL_23:
              v14 = v16;
              if ( v8 < 0 )
              {
LABEL_24:
                if ( v8 < 0 )
                {
                  goto LABEL_27;
                }
                break;
              }
            }
            else
            {
              ++v15;
              v14 = v16;
            }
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
          for ( i = 0LL; i < v18; ++i )
          {
            CoTaskMemFree(*(LPVOID *)&v13[8 * i]);
          }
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
  if ( v2 && v2 != v23 )
  {
    CoTaskMemFree(v2);
  }
  return (unsigned int)v8;
}
