/*
 * XREFs of RtlUnicodeStringPrintf
 * Callers:
 *     ?FxLibraryCreateDevice@@YAJPEAU_UNICODE_STRING@@@Z
 *     ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 * Callees:
 *     RtlUnicodeStringValidateDestWorker
 *     RtlWideCharArrayVPrintfWorker
 */

__int64 RtlUnicodeStringPrintf(_UNICODE_STRING *DestinationString, wchar_t *pszFormat, ...)
{
  int v3; // edx
  unsigned __int64 cchDest; // [rsp+30h] [rbp-28h] BYREF
  wchar_t *pszDest; // [rsp+38h] [rbp-20h] BYREF
  char *argList; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+80h] [rbp+28h] BYREF
  va_list va; // [rsp+80h] [rbp+28h]
  unsigned __int64 *v11; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, pszFormat);
  va_start(va, pszFormat);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, unsigned __int64 *);
  pszDest = 0LL;
  cchDest = 0LL;
  v3 = RtlUnicodeStringValidateDestWorker(DestinationString, &pszDest, &cchDest, v11);
  if ( v3 >= 0 )
  {
    argList = 0LL;
    v3 = RtlWideCharArrayVPrintfWorker(pszDest, cchDest, (unsigned __int64 *)&argList, pszFormat, va);
    DestinationString->Length = 2 * (_WORD)argList;
  }
  return (unsigned int)v3;
}
