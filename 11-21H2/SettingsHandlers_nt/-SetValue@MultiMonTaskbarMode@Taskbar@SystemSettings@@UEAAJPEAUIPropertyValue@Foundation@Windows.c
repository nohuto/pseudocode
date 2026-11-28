/*
 * XREFs of ?SetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018F950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018DC20 (-EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::SetValue(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // ebx
  LPCWCH *v9; // rdi
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v5 = SystemSettings::Taskbar::MultiMonTaskbarMode::EnsureInitialized(this, (__int64)a2, a3);
  if ( v5 < 0 )
  {
    v6 = 377LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v5 < 0 )
  {
    v6 = 380LL;
    goto LABEL_3;
  }
  pvData = 0;
  v8 = 0;
  v9 = (LPCWCH *)((char *)this + 240);
  while ( 1 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*v9, -1, StringRawBuffer, -1, 0) == 2 )
      break;
    ++v8;
    v9 += 3;
    if ( v8 >= 3 )
      goto LABEL_11;
  }
  pvData = v8;
LABEL_11:
  v11 = SHSetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"MMTaskbarMode",
          4u,
          &pvData,
          4u);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             392LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v11);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
