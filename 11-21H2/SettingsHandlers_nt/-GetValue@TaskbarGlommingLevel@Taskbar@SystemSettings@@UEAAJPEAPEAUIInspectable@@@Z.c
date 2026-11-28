/*
 * XREFs of ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018DCE0 (-EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x1801E4ADC (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::GetValue(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        struct IInspectable **a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rax
  int v10; // eax
  struct IInspectable *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  struct IInspectable *v14; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v5 = SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(this, (__int64)a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x317,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v14 = 0LL;
  if ( SHRestricted(REST_NOTASKGROUPING) )
  {
    v9 = 2LL;
  }
  else
  {
    SHRegGetDWORDWithDefault(
      *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
      *(const unsigned __int16 **)(*((_QWORD *)this + 11) + 40LL),
      *(const unsigned __int16 **)(*((_QWORD *)this + 11) + 48LL),
      0,
      &v13);
    v9 = v13;
    if ( v13 > 3 )
      v9 = 0LL;
  }
  v13 = v9;
  v10 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v9 + 30), &v14, v8);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v10);
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
    }
    return v6;
  }
  *a2 = v14;
  return 0LL;
}
