/*
 * XREFs of ?SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180175520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180178654 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  const char *v3; // r9
  int LastError; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HIDWORD(xmmword_1803371C4) = HIDWORD(xmmword_1803371C4) & 0xFFFFFBFF | (a2 << 10);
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
      return 0;
    v6 = 221LL;
  }
  else
  {
    v6 = 220LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)LastError);
  return v5;
}
