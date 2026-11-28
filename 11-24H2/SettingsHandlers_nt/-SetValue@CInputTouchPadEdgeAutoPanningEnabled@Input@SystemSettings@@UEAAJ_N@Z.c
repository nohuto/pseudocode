/*
 * XREFs of ?SetValue@CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180201610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x180200F48 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180202AEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18020616C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802066D8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl);
  dword_1803FC324 = dword_1803FC324 & 0xFFFFFFFB | (4 * v2);
  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         (SystemSettings::Input::CInputTouchPadSingleton *)(unsigned int)dword_1803FC324,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803FC2F4);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v4);
    v5 = v3;
    if ( v3 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 326LL;
  }
  else
  {
    v6 = 325LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  v10 = 25;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v7, &v10);
  return v5;
}
