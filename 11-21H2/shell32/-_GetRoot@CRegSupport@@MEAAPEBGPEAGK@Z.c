/*
 * XREFs of ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x1804C1D60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802338B0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

unsigned __int16 *__fastcall CRegSupport::_GetRoot(CRegSupport *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t cchDest; // [rsp+40h] [rbp+8h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)StringCchCopyExW(a2, a3, *((const unsigned __int16 **)this + 1), &pszDest, &cchDest, 0) < 0
    || *((_QWORD *)this + 2)
    && ((int)StringCchCopyExW(pszDest, cchDest, L"\\", &pszDest, &cchDest, 0) < 0
     || (int)StringCchCopyW((char *)pszDest, cchDest, *((char **)this + 2)) < 0) )
  {
    *a2 = 0;
  }
  return a2;
}
