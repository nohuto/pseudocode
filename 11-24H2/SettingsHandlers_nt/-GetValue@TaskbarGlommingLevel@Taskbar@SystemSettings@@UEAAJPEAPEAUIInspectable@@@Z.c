/*
 * XREFs of ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180217A10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x180216AC8 (-EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x180218090 (-IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180268060 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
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
  struct IInspectable *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF
  struct IInspectable *v14; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x304,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v13 = 0;
  if ( SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v6) )
  {
    v8 = 2LL;
LABEL_7:
    v13 = v8;
    goto LABEL_8;
  }
  SHRegGetDWORDWithDefault(
    *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
    *(const unsigned __int16 **)(*((_QWORD *)this + 11) + 40LL),
    *(const unsigned __int16 **)(*((_QWORD *)this + 11) + 48LL),
    0,
    &v13);
  v8 = v13;
  if ( v13 > 3 )
  {
    v8 = 0LL;
    goto LABEL_7;
  }
LABEL_8:
  v9 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v8 + 30), &v14, v7);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v10 = v14;
    v14 = 0LL;
    v5 = 0;
    *a2 = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x307,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v5;
}
