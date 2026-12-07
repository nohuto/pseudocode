/*
 * XREFs of ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::GetValue(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        struct IInspectable **a2)
{
  int v4; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  struct IInspectable *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v14; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(this);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      499LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  LODWORD(v14) = 0;
  v8 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 253LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)qword_1803FCCD0 + 64LL))(
         qword_1803FCCD0,
         &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 254LL;
    goto LABEL_6;
  }
  v9 = (unsigned int)v14;
LABEL_10:
  if ( v9 <= 0xA )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(
            *((const unsigned __int16 **)this + 3 * v9 + 30),
            &v14);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        506LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      return v6;
    }
    v12 = v14;
    v14 = 0LL;
    *a2 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  return 0LL;
}
