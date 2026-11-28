/*
 * XREFs of ?OpenRegistryKeys@InstallLayoutOrTipPrivateHelpers@@SA_NAEAVCInputDllRegKey@@00000000_N@Z @ 0x18029D4A4
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x18029C5D0 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18029ADB4 (-Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18029D394 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

bool __fastcall InstallLayoutOrTipPrivateHelpers::OpenRegistryKeys(
        struct CInputDllRegKey *a1,
        struct CInputDllRegKey *a2,
        struct CInputDllRegKey *a3,
        struct CInputDllRegKey *a4,
        struct CInputDllRegKey *a5,
        struct CInputDllRegKey *a6,
        struct CInputDllRegKey *a7,
        struct CInputDllRegKey *a8,
        struct CInputDllRegKey *a9,
        bool a10)
{
  const WCHAR *v12; // r8
  unsigned __int16 *v14; // r9
  const WCHAR *v15; // r8
  unsigned __int16 *v16; // r9
  unsigned __int16 *v17; // r9
  unsigned __int16 *v18; // r9
  unsigned __int16 *v19; // r9
  DWORD v21; // [rsp+20h] [rbp-28h]
  DWORD v22; // [rsp+20h] [rbp-28h]
  DWORD v23; // [rsp+20h] [rbp-28h]
  DWORD v24; // [rsp+20h] [rbp-28h]
  DWORD v25; // [rsp+20h] [rbp-28h]
  DWORD v26; // [rsp+20h] [rbp-28h]

  v12 = (const WCHAR *)L"TextInputDrt\\Keyboard Layout\\Preload";
  if ( !a10 )
    v12 = L"Keyboard Layout\\Preload";
  if ( (unsigned int)CInputDllRegKey::Create(a1, HKEY_CURRENT_USER, v12, (unsigned __int16 *)a4, v21) )
    return 0;
  v15 = (const WCHAR *)L"TextInputDrt\\Keyboard Layout\\Substitutes";
  if ( !a10 )
    v15 = L"Keyboard Layout\\Substitutes";
  return !(unsigned int)CInputDllRegKey::Create(a2, HKEY_CURRENT_USER, v15, v14, v22)
      && (!(unsigned int)CInputDllRegKey::Open(
                           a3,
                           HKEY_LOCAL_MACHINE,
                           L"System\\CurrentControlSet\\Control\\Keyboard Layouts",
                           0x20019u)
       || !(unsigned int)CInputDllRegKey::Open(
                           a3,
                           HKEY_LOCAL_MACHINE,
                           L"System\\ControlSet001\\Control\\Keyboard Layouts",
                           0x20019u))
      && (!(unsigned int)CInputDllRegKey::Open(
                           a4,
                           HKEY_LOCAL_MACHINE,
                           L"System\\CurrentControlSet\\Control\\Nls\\Locale",
                           0x20019u)
       || !(unsigned int)CInputDllRegKey::Open(
                           a4,
                           HKEY_LOCAL_MACHINE,
                           L"System\\ControlSet001\\Control\\Nls\\Locale",
                           0x20019u))
      && !(unsigned int)CInputDllRegKey::Create(a5, HKEY_CURRENT_USER, L"Software\\Microsoft\\CTF\\TIP", v16, v23)
      && !(unsigned int)CInputDllRegKey::Create(
                          a6,
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\CTF\\HiddenDummyLayouts",
                          v17,
                          v24)
      && (!(unsigned int)CInputDllRegKey::Open(a7, HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\CTF\\TIP", 0x20019u) || a10)
      && !(unsigned int)CInputDllRegKey::Create(
                          a8,
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\CTF\\SortOrder\\Language",
                          v18,
                          v25)
      && (unsigned int)CInputDllRegKey::Create(
                         a9,
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\CTF\\SortOrder\\AssemblyItem",
                         v19,
                         v26) == 0;
}
