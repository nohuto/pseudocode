/*
 * XREFs of ?SetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::SetValue(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int i; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v4 = SystemSettings::Taskbar::MultiMonTaskbarMode::EnsureInitialized(this);
  if ( v4 < 0 )
  {
    v5 = 322LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v4 < 0 )
  {
    v5 = 325LL;
    goto LABEL_3;
  }
  pvData = 0;
  for ( i = 0; i < 3; ++i )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
    {
      pvData = i;
      break;
    }
  }
  v9 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"MMTaskbarMode",
         4u,
         &pvData,
         4u);
  if ( v9 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             337LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v9);
  }
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
