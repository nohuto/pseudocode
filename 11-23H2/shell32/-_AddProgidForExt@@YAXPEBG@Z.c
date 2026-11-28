/*
 * XREFs of ?_AddProgidForExt@@YAXPEBG@Z @ 0x18033F63C
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18033BE84 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18033DE44 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x18033F508 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall _AddProgidForExt(LPCWSTR pszSubKey)
{
  DWORD pcbData[4]; // [rsp+30h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v4[264]; // [rsp+250h] [rbp-228h] BYREF

  pcbData[0] = 520;
  if ( !SHGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0LL, 0LL, pvData, pcbData)
    && pvData[0]
    && (int)StringCchPrintfW(v4, 260LL, L"%s\\OpenWithProgids", pszSubKey) >= 0 )
  {
    SKSetValueW(24577LL, v4, pvData, 0LL, 0LL, 0);
  }
}
