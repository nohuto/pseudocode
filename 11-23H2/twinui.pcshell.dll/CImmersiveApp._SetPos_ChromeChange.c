/*
 * XREFs of ?_SetPos_ChromeChange@CImmersiveApp@@AEAAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@PEAUIApplicationViewTitlebarConfiguration@@PEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReconcileApplicationViewState@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveApp::_SetPos_ChromeChange(
        CImmersiveApp *this,
        struct APPLICATION_FRAME_CHROME_CHANGE_DATA *a2,
        struct IApplicationViewTitlebarConfiguration *a3,
        struct APPLICATION_VIEW_DATA_UPDATE *a4)
{
  int v7; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+28h] [rbp-50h]
  int v10; // [rsp+44h] [rbp-34h]
  int v11; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 55) + 152LL))(*((_QWORD *)this + 55), *(_QWORD *)a2);
    if ( a4 )
    {
      v7 = CImmersiveApp::CImmersiveWindowCollection::ReconcileApplicationViewState(
             (CImmersiveApp *)((char *)this + 288),
             (struct APPLICATION_VIEW_DATA_UPDATE *)v8);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5544LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
          (const char *)(unsigned int)v7);
      }
      else
      {
        *((_DWORD *)a4 + 2) = v9;
        *((_DWORD *)a4 + 9) = v10;
        *((_DWORD *)a4 + 10) = v11;
      }
    }
  }
  if ( a3 )
  {
    (*(void (__fastcall **)(_QWORD, struct IApplicationViewTitlebarConfiguration *))(**((_QWORD **)this + 55) + 168LL))(
      *((_QWORD *)this + 55),
      a3);
  }
}
