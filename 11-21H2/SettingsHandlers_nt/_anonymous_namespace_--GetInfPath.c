/*
 * XREFs of _anonymous_namespace_::GetInfPath @ 0x18003624C
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004BB4C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
char **__fastcall anonymous_namespace_::GetInfPath(char **a1, HDEVINFO *a2, struct _SP_DEVINFO_DATA *a3)
{
  HKEY v4; // rbx
  const char *v5; // r9
  unsigned __int64 v6; // rsi
  unsigned __int32 v7; // eax
  unsigned int KeyType; // [rsp+20h] [rbp-E0h]
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v12; // [rsp+40h] [rbp-C0h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+48h] [rbp-B8h] BYREF
  _WORD Data[256]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *(_QWORD *)Type = a1;
  DeviceInfoData = *a3;
  v4 = SetupDiOpenDevRegKey(*a2, &DeviceInfoData, 1u, 0, 2u, 0x20019u);
  v12 = v4;
  v6 = -1LL;
  if ( v4 == HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAD,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      v5);
  Type[0] = 1;
  cbData = 256;
  memset_0(Data, 0, sizeof(Data));
  v7 = RegQueryValueExW(v4, L"InfPath", 0LL, Type, (LPBYTE)Data, &cbData);
  if ( v7 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0xB9,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v7,
      KeyType);
  a1[2] = 0LL;
  a1[3] = (char *)7;
  *(_WORD *)a1 = 0;
  do
    ++v6;
  while ( Data[v6] );
  std::wstring::assign(a1, Data, v6);
  if ( v4 )
    RegCloseKey(v4);
  return a1;
}
