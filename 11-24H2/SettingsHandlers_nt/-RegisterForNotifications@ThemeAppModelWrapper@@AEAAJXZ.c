/*
 * XREFs of ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x1802A9C40
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18002B340 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180059628 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A680 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008BC14 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x1802AACE4 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::RegisterForNotifications(char *Context, HKEY a2)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v4; // rax
  LSTATUS UInt64Value; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v8; // rdx
  unsigned __int32 v9; // eax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Context[32] )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)Context + 1), 0LL);
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 2), 0LL);
    UInt64Value = RegisterNotification(L"AppExtension", v4, StringRawBuffer);
    if ( UInt64Value < 0 )
    {
      v6 = 792LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)UInt64Value);
      return (unsigned int)UInt64Value;
    }
    Context[32] = 1;
  }
  if ( !Context[33] )
  {
    UInt64Value = Common::RegistryKey::Open((PHKEY)Context + 7, a2, *((const WCHAR **)Context + 9));
    if ( UInt64Value < 0 )
    {
      v6 = 799LL;
      goto LABEL_4;
    }
    UInt64Value = Common::RegistryKey::GetUInt64Value(
                    (Common::RegistryKey *)(Context + 56),
                    v8,
                    (unsigned __int64 *)Context + 3);
    if ( UInt64Value < 0 )
    {
      v6 = 800LL;
      goto LABEL_4;
    }
    v9 = RegNotifyChangeKeyValue(*((HKEY *)Context + 7), 0, 4u, *((HANDLE *)Context + 6), 1);
    if ( v9 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               802LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v9);
    if ( !RegisterWaitForSingleObject(
            (PHANDLE)Context + 5,
            *((HANDLE *)Context + 6),
            ThemeAppModelWrapper::RegistryKeyChangeCallback,
            Context,
            0xFFFFFFFF,
            4u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x323,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v10);
    Context[33] = 1;
  }
  return 0LL;
}
