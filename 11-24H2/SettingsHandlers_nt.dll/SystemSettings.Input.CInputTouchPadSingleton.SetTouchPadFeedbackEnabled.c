/*
 * XREFs of ?SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z
 * Callers:
 *     ?GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ
 *     ?SetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  dword_1803FC304 = dword_1803FC304 & 0xFFFFFFFD | (2 * a2);
  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         (SystemSettings::Input::CInputTouchPadSingleton *)(unsigned int)dword_1803FC304,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803FC2F4);
  if ( v3 < 0 )
  {
    v4 = 446LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
  if ( v3 < 0 )
  {
    v4 = 447LL;
    goto LABEL_3;
  }
  v8 = 3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v6, &v8);
  return 0LL;
}
