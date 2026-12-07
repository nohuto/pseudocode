/*
 * XREFs of ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewShownEvent(LARGE_INTEGER *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  _BYTE v7[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  LARGE_INTEGER SystemTime; // [rsp+80h] [rbp+8h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)&this[77],
    (wil::ActivityThreadWatcher *)v7);
  if ( this[40].LowPart != 3 )
  {
    v2 = -2147467259;
    v3 = 2147500037LL;
    v4 = 667LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v3);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v7);
    return v2;
  }
  NtQuerySystemTime(&SystemTime);
  this[41] = SystemTime;
  this[40].LowPart = 2;
  InputDialMenuStateModel::_EnsureMenuPopulated((InputDialMenuStateModel *)this);
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo((InputDialMenuStateModel *)this);
  v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[39].QuadPart + 120LL))(this[39]);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 678LL;
LABEL_9:
    v3 = (unsigned int)v5;
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER, _QWORD))(*(_QWORD *)this[39].QuadPart + 48LL))(
         this[39],
         this[75].LowPart);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 680LL;
    goto LABEL_9;
  }
  InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 2);
  v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[39].QuadPart + 16LL))(this[39]);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 683LL;
    goto LABEL_9;
  }
  if ( v9 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v7);
  return 0LL;
}
