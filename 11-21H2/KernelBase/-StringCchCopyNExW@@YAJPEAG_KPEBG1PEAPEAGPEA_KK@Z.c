/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800FE4A4
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x18006A774 (StringCopyWorkerW_1.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     StringExValidateSrcW @ 0x1800FE678 (StringExValidateSrcW.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        const unsigned __int16 *a3,
        size_t a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6)
{
  size_t v6; // rdi
  HRESULT v8; // ecx
  size_t pcchNewDestLength; // [rsp+30h] [rbp-48h] BYREF
  STRSAFE_PCNZWCH ppszSrc; // [rsp+38h] [rbp-40h] BYREF
  size_t pcchToRead; // [rsp+40h] [rbp-38h] BYREF

  v6 = cchDest;
  ppszSrc = a3;
  pcchToRead = a4;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
    if ( cchDest )
      *pszDest = 0;
    return (unsigned int)v8;
  }
  v8 = StringExValidateSrcW(&ppszSrc, &pcchToRead, (const size_t)a3, 0);
  if ( v8 < 0 )
  {
    *pszDest = 0;
LABEL_8:
    if ( v8 != -2147024774 )
      return (unsigned int)v8;
    goto LABEL_9;
  }
  pcchNewDestLength = 0LL;
  v8 = StringCopyWorkerW_1(pszDest, v6, &pcchNewDestLength, ppszSrc, pcchToRead);
  v6 -= pcchNewDestLength;
  pszDest += pcchNewDestLength;
  if ( v8 < 0 )
    goto LABEL_8;
LABEL_9:
  if ( a5 )
    *a5 = pszDest;
  if ( a6 )
    *a6 = v6;
  return (unsigned int)v8;
}
