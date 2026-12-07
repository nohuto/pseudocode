/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??$?0$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessTouchEvent(InputDialMenuStateModel *this, char a2)
{
  int v3; // edx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v7; // edx
  _DWORD v9[4]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTelemetry::ProcessTouchEventActivity::ProcessTouchEventActivity(v10, a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 80LL))(*((_QWORD *)this + 39));
  if ( *(_DWORD *)this != 2 )
  {
    if ( *(_DWORD *)this == 3 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 924LL;
        goto LABEL_8;
      }
      v7 = 5;
    }
    else
    {
      if ( *(_DWORD *)this != 1 )
      {
        goto LABEL_15;
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 929LL;
        goto LABEL_8;
      }
      v7 = 0;
    }
LABEL_14:
    InputDialMenuStateModel::_SetMenuVisibility((__int64)this, v7);
LABEL_15:
    if ( !*(_DWORD *)this )
    {
      v9[0] = 0;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 39) + 56LL))(*((_QWORD *)this + 39), v9);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 936LL;
        goto LABEL_8;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 64LL))(*((_QWORD *)this + 39));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 939LL;
        goto LABEL_8;
      }
      v4 = InputDialMenuStateModel::_SetupToolPreview(this);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 940LL;
        goto LABEL_8;
      }
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v10, v3);
    v5 = 0;
    goto LABEL_23;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = 4;
    goto LABEL_14;
  }
  v6 = 919LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v4);
LABEL_23:
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v10);
  return v5;
}
