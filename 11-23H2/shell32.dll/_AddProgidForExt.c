/*
 * XREFs of ?_AddProgidForExt@@YAXPEBG@Z
 * Callers:
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall _AddProgidForExt(LPCWSTR pszSubKey)
{
  DWORD *pcbData; // [rsp+28h] [rbp-450h]
  DWORD v3[4]; // [rsp+30h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v5[264]; // [rsp+250h] [rbp-228h] BYREF

  v3[0] = 520;
  if ( !SHGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0LL, 0LL, pvData, v3)
    && pvData[0]
    && (int)StringCchPrintfW(v5, 260LL, L"%s\\OpenWithProgids", pszSubKey) >= 0 )
  {
    LODWORD(pcbData) = 0;
    SKSetValueW(24577LL, (__int64)v5, (__int64)pvData, 0LL, 0LL, (__int64)pcbData);
  }
}
