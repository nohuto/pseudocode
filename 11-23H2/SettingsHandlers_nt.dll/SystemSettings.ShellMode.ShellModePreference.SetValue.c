/*
 * XREFs of ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::SetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  result = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( (int)result >= 0 )
    {
      v5 = 0LL;
      if ( (int)result >= 0LL )
      {
        while ( (unsigned int)v5 < 3 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v5 + 26), -1, StringRawBuffer, -1, 0) == 2 )
          {
            return SHRegSetDWORD(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                     L"SignInMode",
                     v5);
          }
          v5 = (unsigned int)(v5 + 1);
        }
      }
      return 2147500037LL;
    }
  }
  return result;
}
