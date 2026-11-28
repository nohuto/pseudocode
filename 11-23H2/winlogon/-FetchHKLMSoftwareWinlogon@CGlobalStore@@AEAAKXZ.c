/*
 * XREFs of ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140026430
 * Callers:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000B0E0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013BC0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140028368 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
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
    RegCloseKey(hKey);
  return v2;
}
