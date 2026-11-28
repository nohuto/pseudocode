/*
 * XREFs of _anonymous_namespace_::GetDeviceRegistryProperty @ 0x180035474
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180042580 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004375C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

char **__fastcall anonymous_namespace_::GetDeviceRegistryProperty(char **a1, HDEVINFO *a2, _OWORD *a3)
{
  __int128 v5; // xmm1
  signed int LastError; // eax
  WCHAR *v7; // rdx
  unsigned __int64 v8; // r8
  int PropertyBuffer; // [rsp+20h] [rbp-878h]
  _SP_DEVINFO_DATA DeviceInfoData; // [rsp+48h] [rbp-850h] BYREF
  _WORD Src[1024]; // [rsp+70h] [rbp-828h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+0h]

  v5 = a3[1];
  *(_OWORD *)&DeviceInfoData.cbSize = *a3;
  *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4] = v5;
  memset_0(Src, 0, sizeof(Src));
  if ( SetupDiGetDeviceRegistryPropertyW(*a2, &DeviceInfoData, 1u, 0LL, (PBYTE)Src, 0x800u, 0LL) )
  {
    a1[2] = 0LL;
    a1[3] = (char *)7;
    v8 = -1LL;
    *(_WORD *)a1 = 0;
    do
      ++v8;
    while ( Src[v8] );
    v7 = Src;
  }
  else
  {
    LastError = GetLastError();
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      LastError = (unsigned __int16)LastError | 0x800F0000;
    }
    else if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)LastError,
      PropertyBuffer);
    a1[2] = 0LL;
    v7 = (WCHAR *)&pszDefault;
    a1[3] = (char *)7;
    v8 = 0LL;
    *(_WORD *)a1 = 0;
  }
  std::wstring::assign(a1, v7, v8);
  return a1;
}
