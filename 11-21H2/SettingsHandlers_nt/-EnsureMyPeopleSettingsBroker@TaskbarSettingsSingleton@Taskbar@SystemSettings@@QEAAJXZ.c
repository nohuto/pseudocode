/*
 * XREFs of ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x1801914B4
 * Callers:
 *     ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018F220 (-GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?IsPeopleAppUpsellEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801918B4 (-IsPeopleAppUpsellEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180191974 (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180191BAC (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180191D3C (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z @ 0x180190DE8 (--$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  LPVOID v3; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v4; // rcx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, GUID *, GUID *, SystemSettings::Taskbar::TaskbarSettingsSingleton **); // rdi
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v8; // rcx
  int v9; // eax
  LPVOID v10; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v11; // rcx
  __int64 v12; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v13; // rdx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v14; // rbx
  LPVOID v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v17; // [rsp+40h] [rbp+10h] BYREF
  LPVOID v18; // [rsp+48h] [rbp+18h] BYREF

  v17 = this;
  if ( !qword_180337880 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v1 = CoCreateInstance(&CLSID_ImmersiveShellBroker, 0LL, 4u, &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c, &v18);
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v1);
      v3 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
      }
      v4 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      return v2;
    }
    v6 = v18;
    v7 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, SystemSettings::Taskbar::TaskbarSettingsSingleton **))(*(_QWORD *)v18 + 96LL);
    v8 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = v7(v6, &GUID_9f3d053f_b33d_4d90_8feb_a45150a259fd, &GUID_9f3d053f_b33d_4d90_8feb_a45150a259fd, &v17);
    v2 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v9);
      v10 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v2;
    }
    SmartCookie::Register<IMyPeopleSettingsBroker,long (IMyPeopleSettingsBroker::*)(IMyPeopleSettingsListener *,unsigned long *),long (IMyPeopleSettingsBroker::*)(unsigned long),SystemSettings::Taskbar::TaskbarSettingsSingleton *>(
      (__int64)&unk_180337888,
      (__int64)v17);
    v12 = qword_180337880;
    v13 = v17;
    if ( (SystemSettings::Taskbar::TaskbarSettingsSingleton *)qword_180337880 != v17 )
    {
      v14 = v17;
      if ( v17 )
      {
        (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v17 + 8LL))(v17);
        v13 = v17;
        v12 = qword_180337880;
      }
      qword_180337880 = (__int64)v14;
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        v13 = v17;
      }
    }
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
      v13 = v17;
    }
    if ( v13 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return 0LL;
}
