/*
 * XREFs of ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801BAA40 (-EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x1801BC030 (-IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18021521C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::GetValue(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  SystemSettings::Taskbar::TaskbarGlommingLevel *v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF
  struct IInspectable *v13; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v6) )
    {
      v8 = 2LL;
    }
    else
    {
      SHRegGetDWORDWithDefault(
        *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 11) + 40LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 11) + 48LL),
        0,
        &v12);
      v8 = v12;
      if ( v12 > 3 )
        v8 = 0LL;
    }
    v12 = v8;
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v8 + 30), &v13, v7);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v5 = 0;
      *a2 = v13;
      v13 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
