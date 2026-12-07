/*
 * XREFs of ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::FetchHKLMSoftwareWinlogon(CGlobalStore *this)
{
  unsigned __int32 v2; // edi
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  if ( !v2 && _InterlockedCompareExchange64((volatile signed __int64 *)this + 23, (signed __int64)hKey, 0LL) )
  {
    RegCloseKey(hKey);
  }
  return v2;
}
