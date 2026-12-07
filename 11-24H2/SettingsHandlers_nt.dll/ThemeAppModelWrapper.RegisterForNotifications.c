/*
 * XREFs of ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 * Callees:
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall ThemeAppModelWrapper::RegisterForNotifications(PVOID Context, HKEY a2)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v4; // rax
  int UInt64Value; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v8; // rdx
  unsigned __int32 v9; // eax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)Context + 32) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)Context + 1), 0LL);
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 2), 0LL);
    UInt64Value = RegisterNotification((__int64)L"AppExtension", (__int64)v4, (__int64)StringRawBuffer);
    if ( UInt64Value < 0 )
    {
      v6 = 792LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)UInt64Value);
      return (unsigned int)UInt64Value;
    }
    *((_BYTE *)Context + 32) = 1;
  }
  if ( !*((_BYTE *)Context + 33) )
  {
    UInt64Value = Common::RegistryKey::Open((PHKEY)Context + 7, a2, *((const unsigned __int16 **)Context + 9));
    if ( UInt64Value < 0 )
    {
      v6 = 799LL;
      goto LABEL_4;
    }
    UInt64Value = Common::RegistryKey::GetUInt64Value((HKEY *)Context + 7, v8, (BYTE *)Context + 24);
    if ( UInt64Value < 0 )
    {
      v6 = 800LL;
      goto LABEL_4;
    }
    v9 = RegNotifyChangeKeyValue(*((HKEY *)Context + 7), 0, 4u, *((HANDLE *)Context + 6), 1);
    if ( v9 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               802LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v9);
    }
    if ( !RegisterWaitForSingleObject(
            (PHANDLE)Context + 5,
            *((HANDLE *)Context + 6),
            ThemeAppModelWrapper::RegistryKeyChangeCallback,
            Context,
            0xFFFFFFFF,
            4u) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x323,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v10);
    }
    *((_BYTE *)Context + 33) = 1;
  }
  return 0LL;
}
