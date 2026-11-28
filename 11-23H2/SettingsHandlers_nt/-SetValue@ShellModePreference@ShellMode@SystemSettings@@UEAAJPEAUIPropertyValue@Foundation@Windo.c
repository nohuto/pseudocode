/*
 * XREFs of ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009AE70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x18009A9A0 (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

signed int __fastcall SystemSettings::ShellMode::ShellModePreference::SetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int result; // eax
  __int64 v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  result = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( result >= 0 )
    {
      v5 = 0LL;
      if ( result >= 0LL )
      {
        while ( (unsigned int)v5 < 3 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v5 + 26), -1, StringRawBuffer, -1, 0) == 2 )
            return SHRegSetDWORD(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                     L"SignInMode",
                     v5);
          v5 = (unsigned int)(v5 + 1);
        }
      }
      return -2147467259;
    }
  }
  return result;
}
