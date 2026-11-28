/*
 * XREFs of ?GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801BA998 (-EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18021521C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::GetValue(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  struct IInspectable *v12; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::MultiMonTaskbarMode::EnsureInitialized(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    SHRegGetDWORDWithDefault(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"MMTaskbarMode",
      0,
      &v11);
    v7 = v11;
    if ( v11 > 3 )
      v7 = 0LL;
    v11 = v7;
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v7 + 30), &v12, v6);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v5 = 0;
      *a2 = v12;
      v12 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
