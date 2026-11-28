/*
 * XREFs of ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18029EEAC
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1802A35F4 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall _InitPropVariantFromParsedUI1String(char *a1, struct tagPROPVARIANT *a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  void *v5; // rcx
  const WCHAR *v6; // rax
  LONG i; // edi
  PWSTR v8; // rax
  __int64 v9; // r15
  const WCHAR *v10; // rdi
  __int64 v11; // r14
  PCWSTR pszFirst; // [rsp+30h] [rbp-48h] BYREF
  int piRet; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = -2147024809;
  if ( *(_WORD *)a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a1[2 * v4] );
    v3 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)a1, (__int64)a2, a1, v4, 2LL, (STRSAFE_LPWSTR *)&pszFirst);
    if ( v3 >= 0 )
    {
      v6 = pszFirst;
      for ( i = 1; v6; v6 = v8 + 2 )
      {
        v8 = StrStrW(v6, L"; ");
        if ( !v8 )
          break;
        ++i;
        *v8 = 0;
      }
      v9 = i;
      v3 = CTCoAllocPolicy::Alloc(v5, 1, i, (void **)&a2->bstrblobVal.pData);
      if ( v3 < 0 )
      {
LABEL_18:
        PropVariantClear(a2);
      }
      else
      {
        a2->lVal = i;
        v10 = pszFirst;
        a2->vt = 4113;
        if ( v10 )
        {
          v11 = 0LL;
          while ( *v10 && v11 < v9 )
          {
            if ( !StrToIntExW(v10, 0, &piRet) || (piRet & 0xFFFFFF00) != 0 )
            {
              v3 = -2147024883;
              goto LABEL_18;
            }
            a2->bstrblobVal.pData[v11++] = piRet;
            v10 += lstrlenW(v10) + 1;
            if ( !v10 )
              break;
          }
        }
      }
      LocalFree((HLOCAL)pszFirst);
    }
  }
  return (unsigned int)v3;
}
