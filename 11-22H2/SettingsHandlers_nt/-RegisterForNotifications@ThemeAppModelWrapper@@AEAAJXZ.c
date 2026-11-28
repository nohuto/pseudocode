/*
 * XREFs of ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x180256840
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180255B84 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001EDA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004A90C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x1802596A8 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1802596F4 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::RegisterForNotifications(char *Context, HKEY a2, __int64 a3, unsigned int a4)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v6; // rax
  int UInt64Value; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // rdx
  unsigned __int32 v11; // eax
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Context[32] )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)Context + 1), 0LL);
    v6 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 2), 0LL);
    UInt64Value = RegisterNotification(L"AppExtension", v6, StringRawBuffer);
    if ( UInt64Value < 0 )
    {
      v8 = 791LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)UInt64Value);
      return (unsigned int)UInt64Value;
    }
    Context[32] = 1;
  }
  if ( !Context[33] )
  {
    UInt64Value = Common::RegistryKey::Open((PHKEY)Context + 7, a2, *((const unsigned __int16 **)Context + 9), a4);
    if ( UInt64Value < 0 )
    {
      v8 = 798LL;
      goto LABEL_4;
    }
    UInt64Value = Common::RegistryKey::GetUInt64Value(
                    (Common::RegistryKey *)(Context + 56),
                    v10,
                    (unsigned __int64 *)Context + 3);
    if ( UInt64Value < 0 )
    {
      v8 = 799LL;
      goto LABEL_4;
    }
    v11 = RegNotifyChangeKeyValue(*((HKEY *)Context + 7), 0, 4u, *((HANDLE *)Context + 6), 1);
    if ( v11 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               801LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v11);
    if ( !RegisterWaitForSingleObject(
            (PHANDLE)Context + 5,
            *((HANDLE *)Context + 6),
            ThemeAppModelWrapper::RegistryKeyChangeCallback,
            Context,
            0xFFFFFFFF,
            4u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x322,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v12);
    Context[33] = 1;
  }
  return 0LL;
}
