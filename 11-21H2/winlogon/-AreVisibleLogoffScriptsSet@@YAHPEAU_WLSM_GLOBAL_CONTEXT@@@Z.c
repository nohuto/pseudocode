/*
 * XREFs of ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140018A98
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013A0C (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall AreVisibleLogoffScriptsSet(HKEY **a1)
{
  unsigned int v1; // esi
  BOOL v3; // edi
  BOOL v4; // ebx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v1 = 1;
  v6 = 0;
  v3 = 1;
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        a1[4],
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                        (const WCHAR *)L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v6) )
    v3 = v6 != 0;
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        a1[4],
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                        (const WCHAR *)L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v6) )
    v3 = v6 != 0;
  v4 = RegOpenKeyExW(
         a1[4][28],
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Group Policy\\Scripts\\Logoff",
         0,
         0x20019u,
         &hKey) == 0;
  RegCloseKey(hKey);
  if ( !v4 || v3 )
    return 0;
  return v1;
}
