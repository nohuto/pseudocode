/*
 * XREFs of ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A5E64
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180040770 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039ACC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z @ 0x18010E170 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180288778 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802887A4 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1802A12E0 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefl_ea_1802A12E0.c)
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802A16D4 (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802A1754 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x1802A3498 (-StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x1802A3550 (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802A3608 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1802A45F4 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A46B8 (-UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x1802A4AE0 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A4D44 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A4E24 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802A688C (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A9D4C (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessSystemClickEvent(InputDialMenuStateModel *this)
{
  unsigned int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  int updated; // edi
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  bool v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x2EFu,
    "SystemClickEvent: viewState=%d",
    *((_DWORD *)this + 80));
  v10 = 0;
  InputDialMenuStateModel::_CheckAndFixUIStateTimeout(this, &v10);
  if ( v10 )
    return 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 80LL))(*((_QWORD *)this + 39));
  v2 = *((_DWORD *)this + 80);
  if ( v2 <= 1 )
  {
    updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
    if ( updated < 0 )
    {
      v7 = 764LL;
      goto LABEL_32;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v13,
      (__int64)"MenuActivationToShownActivity");
    v13[0] = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity(
      (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v13,
      *((_DWORD *)this + 322));
    v8 = InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 43));
    updated = v8;
    if ( v8 >= 0 )
    {
      v11 = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 39) + 56LL))(*((_QWORD *)this + 39), &v11);
      updated = v8;
      if ( v8 >= 0 )
      {
        NtQuerySystemTime(&SystemTime);
        *((LARGE_INTEGER *)this + 41) = SystemTime;
        *((_DWORD *)this + 80) = 3;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 88LL))(*((_QWORD *)this + 39));
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v14,
          (__int64)v13,
          0);
        v14[0] = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((__int64)this + 616, (__int64)v14);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v14);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v13);
        return 0LL;
      }
      v9 = 771LL;
    }
    else
    {
      v9 = 768LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v8);
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v13);
    return (unsigned int)updated;
  }
  if ( v2 == 2 )
  {
    switch ( *(_DWORD *)this )
    {
      case 2:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
        InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
        break;
      case 3:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 80LL))(*((_QWORD *)this + 39));
        InputDialMenuStateModel::ProcessEvent((__int64)this, 10);
        break;
      case 1:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
        InputDialMenuStateModel::_SetMenuVisibility(this, 0LL);
        if ( **((_DWORD **)this + 124) == 1 )
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)this + 118,
            0);
        break;
    }
    if ( *(_DWORD *)this == 4 )
    {
      if ( **((_DWORD **)this + 124) != 1 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v13,
          (__int64)"MenuDeactivationToHiddenActivity");
        v13[0] = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v13,
          *((_DWORD *)this + 322));
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((__int64)this + 944, (__int64)v13);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v13);
      }
      v3 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent((InputGlobalToolHandler **)this);
      if ( v3 < 0 )
      {
        v4 = 809LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v4,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v3);
        return (unsigned int)v3;
      }
      return 0LL;
    }
    if ( !*(_DWORD *)this || *(_DWORD *)this == 5 )
    {
      v11 = 0;
      updated = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 39) + 56LL))(
                  *((_QWORD *)this + 39),
                  &v11);
      if ( updated < 0 )
      {
        v7 = 814LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)updated;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      if ( !*(_DWORD *)this )
      {
        updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
        if ( updated < 0 )
        {
          v7 = 819LL;
          goto LABEL_32;
        }
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v13,
          (__int64)"MenuActivationToShownActivity");
        v13[0] = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity(
          (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v13,
          *((_DWORD *)this + 322));
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((__int64)this + 616, (__int64)v13);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v13);
        updated = InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 43));
        if ( updated < 0 )
        {
          v7 = 823LL;
          goto LABEL_32;
        }
      }
      InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
      updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 64LL))(*((_QWORD *)this + 39));
      if ( updated >= 0 )
      {
        InputDialMenuStateModel::_SetMenuVisibility(this, 2LL);
        v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 16LL))(*((_QWORD *)this + 39));
        if ( v3 < 0 )
        {
          v4 = 830LL;
          goto LABEL_16;
        }
        return 0LL;
      }
      v7 = 827LL;
      goto LABEL_32;
    }
  }
  return 0LL;
}
