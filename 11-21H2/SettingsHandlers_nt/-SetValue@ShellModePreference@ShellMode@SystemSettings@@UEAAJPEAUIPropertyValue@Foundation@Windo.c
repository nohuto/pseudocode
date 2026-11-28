/*
 * XREFs of ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009AA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x18009A5C4 (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::SetValue(
        unsigned __int16 **this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v8; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  result = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this, (__int64)a2, a3);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( (int)result >= 0 )
    {
      v6 = 0LL;
      if ( (int)result >= 0LL )
      {
        while ( (unsigned int)v6 < 3 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal((LPCWCH)this[3 * v6 + 26], -1, StringRawBuffer, -1, 0) == 2 )
          {
            v8 = v6;
            result = _RegSetKeyValue(
                       HKEY_CURRENT_USER,
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                       (const WCHAR *)L"SignInMode",
                       4u,
                       (BYTE *)&v8,
                       4u);
            if ( (int)result > 0 )
              return (unsigned __int16)result | 0x80070000;
            return result;
          }
          v6 = (unsigned int)(v6 + 1);
        }
      }
      return 2147500037LL;
    }
  }
  return result;
}
