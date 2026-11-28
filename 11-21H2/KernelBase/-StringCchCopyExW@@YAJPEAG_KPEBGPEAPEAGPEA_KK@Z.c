/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A670
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchAddBackslashEx @ 0x18006A5A0 (PathCchAddBackslashEx.c)
 *     PathCchAddExtension @ 0x180082FD0 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x1800FE6C0 (PathCchRenameExtension.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180130B18 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x18006A774 (StringCopyWorkerW_1.c)
 *     StringExHandleFillBehindNullW @ 0x1800FE58C (StringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1800FE5B8 (RtlStringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  int v8; // ebx
  wchar_t *v9; // r15
  size_t v10; // rsi
  HRESULT v11; // eax
  size_t v12; // rcx
  const wchar_t *v14; // rax
  size_t pcchNewDestLength; // [rsp+30h] [rbp-20h] BYREF
  STRSAFE_LPWSTR v16; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 **v17; // [rsp+40h] [rbp-10h]

  v17 = a4;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v16 = pszDest;
    v9 = pszDest;
    pcchNewDestLength = cchDest;
    v10 = cchDest;
    if ( (dwFlags & 0x100) != 0 )
    {
      v14 = &word_1802606E0;
      if ( pszSrc )
        v14 = pszSrc;
      pszSrc = v14;
    }
    v8 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( cchDest )
        *pszDest = 0;
    }
    else if ( cchDest )
    {
      pcchNewDestLength = 0LL;
      v11 = StringCopyWorkerW_1(pszDest, cchDest, &pcchNewDestLength, pszSrc, 0x7FFFFFFEuLL);
      v12 = pcchNewDestLength;
      v8 = v11;
      v10 = cchDest - pcchNewDestLength;
      pcchNewDestLength = cchDest - pcchNewDestLength;
      v9 = &pszDest[v12];
      v16 = v9;
      if ( v11 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v10 > 1 )
          StringExHandleFillBehindNullW(&pszDest[v12], 2 * v10, dwFlags);
        goto LABEL_10;
      }
    }
    else
    {
      if ( !*pszSrc )
      {
LABEL_10:
        if ( v17 )
          *v17 = v9;
        if ( a5 )
          *a5 = v10;
        return (unsigned int)v8;
      }
      v8 = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      RtlStringExHandleOtherFlagsW(pszDest, 2 * cchDest, pszSrc, &v16, &pcchNewDestLength, dwFlags);
      v9 = v16;
      v10 = pcchNewDestLength;
    }
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
      goto LABEL_10;
  }
  return (unsigned int)v8;
}
