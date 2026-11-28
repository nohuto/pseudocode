/*
 * XREFs of ?SetHapticSignalsEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x180206444
 * Callers:
 *     ?SetValue@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180201870 (-SetValue@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x180200F48 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18020616C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetHapticSignalsEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int v1; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::Input::CInputTouchPadSingleton *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = this;
  v7 = 0;
  v8 = 0LL;
  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)stru_1803FC2D8.Data4 + 128LL))(*(_QWORD *)stru_1803FC2D8.Data4);
  winrt::check_hresult((int *)&v10, v1, (__int64)&v7);
  v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
  v5 = v3;
  if ( v3 >= 0 )
  {
    LODWORD(v10) = 4;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
      v4,
      (unsigned int *)&v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
}
