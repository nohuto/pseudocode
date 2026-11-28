/*
 * XREFs of ?s_TimerCallback@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801A5320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7C60 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAMETERS_V0@@@Z @ 0x1801A7EE8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAM.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  int v3; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LODWORD(qword_180389C94) = 2 * a2[62];
  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         a1,
         (const struct tagTOUCH_PAD_PARAMETERS_V0 *)&stru_180389C78.Data4[4]);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v4);
    if ( v3 >= 0 )
      return;
    v5 = 234LL;
  }
  else
  {
    v5 = 233LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)v3);
}
