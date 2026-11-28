/*
 * XREFs of ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018F220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018DF18 (-EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x1801914B4 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::GetValue(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        struct IInspectable **a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  int v13; // eax
  struct IInspectable *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v16; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(this, (__int64)a2, a3);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  v9 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 252LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_10;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)qword_180337880 + 64LL))(
         qword_180337880,
         &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 253LL;
    goto LABEL_6;
  }
  v10 = (unsigned int)v16;
LABEL_10:
  if ( v10 <= 0xA )
  {
    v16 = 0LL;
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v10 + 30), &v16, v12);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v13);
      v14 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
      }
      return v7;
    }
    *a2 = v16;
  }
  return 0LL;
}
