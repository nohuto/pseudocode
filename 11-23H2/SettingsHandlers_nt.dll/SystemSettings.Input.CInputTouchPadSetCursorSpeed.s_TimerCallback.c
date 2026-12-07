/*
 * XREFs of ?s_TimerCallback@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAMETERS_V0@@@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _DWORD *Context,
        PTP_TIMER Timer)
{
  int v3; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LODWORD(qword_180389C94) = 2 * Context[62];
  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         Instance,
         (const struct tagTOUCH_PAD_PARAMETERS_V0 *)&stru_180389C78.Data4[4]);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v4);
    if ( v3 >= 0 )
    {
      return;
    }
    v5 = 234LL;
  }
  else
  {
    v5 = 233LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)v3);
}
