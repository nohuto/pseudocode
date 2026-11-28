/*
 * XREFs of ?SetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180174D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_50b309da634936a09cfcbebae694105d_@@@Z @ 0x18017804C (--$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180178654 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  const char *v3; // r9
  int LastError; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF
  int *v11; // [rsp+40h] [rbp+18h] BYREF

  HIDWORD(qword_1803371D4) = HIDWORD(qword_1803371D4) & 0xFFFEFFFF | (a2 << 16);
  if ( SystemParametersInfoW(0xAFu, 0x18u, &xmmword_1803371C4, 3u)
    || (LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xDC,
                      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\TouchpadSingleton.h",
                      v3),
        v5 = LastError,
        LastError >= 0) )
  {
    LastError = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
    v5 = LastError;
    if ( LastError >= 0 )
    {
      v10 = 3;
      v11 = &v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
        v7,
        &v11);
      return 0;
    }
    v6 = 247LL;
  }
  else
  {
    v6 = 246LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)LastError);
  return v5;
}
