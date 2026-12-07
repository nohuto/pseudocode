/*
 * XREFs of ?SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAMETERS_V0@@@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        unsigned __int8 a2)
{
  int v2; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HIDWORD(qword_180389C94) = HIDWORD(qword_180389C94) & 0xFFFFFFFD | (2 * a2);
  v2 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         (SystemSettings::Input::CInputTouchPadSingleton *)HIDWORD(qword_180389C94),
         (const struct tagTOUCH_PAD_PARAMETERS_V0 *)&stru_180389C78.Data4[4]);
  v4 = v2;
  if ( v2 >= 0 )
  {
    v2 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v3);
    v4 = v2;
    if ( v2 >= 0 )
    {
      return 0;
    }
    v5 = 143LL;
  }
  else
  {
    v5 = 142LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)v2);
  return v4;
}
