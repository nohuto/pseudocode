/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v9; // eax
  int v10; // ecx
  volatile signed __int32 *v11[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    839,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 80));
  v5 = *((_DWORD *)this + 80);
  if ( v5 )
  {
    if ( v5 == 2 )
    {
      if ( *(_DWORD *)this && *(_DWORD *)this != 5 && **((_DWORD **)this + 124) != 1 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v11,
          (__int64)"MenuDeactivationToHiddenActivity");
        v11[0] = (volatile signed __int32 *)&InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v11,
          *((_DWORD *)this + 322));
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((__int64)this + 944, (__int64)v11);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(v11);
      }
      if ( *(_DWORD *)this == 2 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
        InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 4);
      }
      v9 = *(_DWORD *)this;
      if ( *(_DWORD *)this == 4 )
      {
        v6 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent((InputGlobalToolHandler **)this);
        if ( v6 < 0 )
        {
          v7 = 865LL;
          goto LABEL_4;
        }
      }
      else if ( v9 <= 5 )
      {
        v10 = 43;
        if ( _bittest(&v10, v9) )
        {
          v6 = InputGlobalToolHandler::ExecuteClickCommand(*((__int16 ***)this + 43), v2, v3, v4);
          if ( v6 < 0 )
          {
            v7 = 873LL;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v6 = InputGlobalToolHandler::ExecuteClickCommand(*((__int16 ***)this + 43), v2, v3, v4);
    if ( v6 < 0 )
    {
      v7 = 844LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  return 0LL;
}
