/*
 * XREFs of ?ExecutePendingRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4PendingShowRequestExecutionReason@2@@Z
 * Callers:
 *     ?OnCoreKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs@45678@@Z
 *     ?OnInputAppActivated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?OnInputAppResumed@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PendingRequestExecuted@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@PendingRequestExecuted@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0II@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::ExecutePendingRequest(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rdi
  unsigned int v5; // r12d
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // r8
  int *v11; // r9
  int v12; // r9d
  int v13; // esi
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  int v17; // edx
  int v18; // eax
  __int64 v20; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v21[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v4 = (RTL_SRWLOCK *)(a1 + 400);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 400));
  v20 = *(_QWORD *)(a1 + 376);
  v5 = *(_DWORD *)(a1 + 384);
  *(_WORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 384) = 11;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlKeyboardLogon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XamlKeyboardLogon>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  v8 = *(_QWORD *)(a1 + 472);
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  v9 = -1;
  if ( BYTE4(v8) )
  {
    v9 = v8;
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"PendingRequestExecuted");
  v21[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::PendingRequestExecuted::`vftable';
  TouchKeyboardExperienceTelemetryLogger::PendingRequestExecuted::StartActivity(
    (__int64)v21,
    v20,
    v5,
    SBYTE1(v20),
    a2,
    v9);
  if ( (_BYTE)v20 )
  {
    if ( BYTE1(v20) )
    {
      v12 = 10;
      if ( a2 )
      {
        v13 = a2 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v12 = 4;
          }
        }
        else
        {
          v12 = 3;
        }
      }
      else
      {
        v12 = 2;
      }
      v14 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange(a1, v5, HIDWORD(v20), v12);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 1565LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_22;
      }
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 24LL))(a1 + 8, HIDWORD(v20), v5);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 1569LL;
        goto LABEL_17;
      }
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlKeyboardLogon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XamlKeyboardLogon>::GetImpl'::`2'::impl,
    1u,
    v10,
    v11);
  if ( BYTE4(v8) )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 640LL))(
            *(_QWORD *)(a1 + 32),
            (unsigned int)v8);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1577LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v21,
    v17);
  v15 = 0;
LABEL_22:
  TouchKeyboardExperienceTelemetryLogger::PendingRequestExecuted::~PendingRequestExecuted(v21);
  return v15;
}
