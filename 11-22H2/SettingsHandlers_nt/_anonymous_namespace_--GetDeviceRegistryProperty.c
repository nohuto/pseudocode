/*
 * XREFs of _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18003BBE0
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180046E70 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18004C8A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180047CA4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

_QWORD *__fastcall anonymous_namespace_::GetDeviceRegistryProperty(_QWORD *a1, HDEVINFO *a2, _OWORD *a3)
{
  __int128 v5; // xmm1
  signed int LastError; // eax
  int PropertyBuffer; // [rsp+20h] [rbp-868h]
  _SP_DEVINFO_DATA DeviceInfoData; // [rsp+50h] [rbp-838h] BYREF
  BYTE v10[2048]; // [rsp+70h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+888h] [rbp+0h]

  v5 = a3[1];
  *(_OWORD *)&DeviceInfoData.cbSize = *a3;
  *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4] = v5;
  memset_0(v10, 0, sizeof(v10));
  if ( SetupDiGetDeviceRegistryPropertyW(*a2, &DeviceInfoData, 1u, 0LL, v10, 0x800u, 0LL) )
  {
    std::wstring::wstring(a1, (__int64)v10);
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
      (void *)0xED,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)LastError,
      PropertyBuffer);
    std::wstring::wstring(a1, (__int64)&pszDefault);
  }
  return a1;
}
