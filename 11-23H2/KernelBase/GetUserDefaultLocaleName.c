/*
 * XREFs of GetUserDefaultLocaleName @ 0x180020860
 * Callers:
 *     common_GetAcceptLanguages @ 0x180075E4C (common_GetAcceptLanguages.c)
 * Callees:
 *     StringCchLengthW @ 0x1800207BC (StringCchLengthW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // r8
  int v5; // eax
  DWORD v7; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v7 = 87;
    goto LABEL_10;
  }
  v3 = cchLocaleName;
  v4 = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !v4 )
  {
    v7 = 14;
LABEL_10:
    SetLastError_0(v7);
    return 0;
  }
  if ( (int)StringCchCopyW(lpLocaleName, v3, *(const unsigned __int16 **)(v4 + 32)) < 0 )
  {
    v7 = 266;
    goto LABEL_10;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  v5 = -1;
  if ( pcchLength <= 0x7FFFFFFF )
    v5 = pcchLength;
  return v5 + 1;
}
