/*
 * XREFs of ?OnListenerWindowMessage@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUIInspectable@Foundation@56@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??1MeetAndChatManagerOperation@MeetAndChatTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@CAX_N_JAEBVCorrelationVector@@@Z
 *     ?Increment@CorrelationVector@@QEAAAEBV1@XZ
 *     ?StartActivity@MeetAndChatManagerOperation@MeetAndChatTelemetry@@QEAAXW4MeetAndChatManagerOperationKind@2@AEBVCorrelationVector@@@Z
 *     ?Stop@?$ActivityBase@VMeetAndChatTelemetryLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SwitchToApplicationFlyoutIfNeeded@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?TryGetHighResolutionTimerValue@Utils@@YA_JXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::OnListenerWindowMessage(
        RTL_SRWLOCK *this,
        const struct IInspectable *a2,
        const struct IInspectable *a3)
{
  __int64 p_AddRef; // rax
  Utils *v5; // rcx
  LARGE_INTEGER HighResolutionTimerValue; // rbp
  char Ptr; // si
  TraceLoggingCorrelationVector **v8; // rax
  int *v9; // r9
  int v10; // edx
  void *v11; // [rsp+20h] [rbp-168h] BYREF
  void *v12; // [rsp+28h] [rbp-160h]
  _QWORD v13[40]; // [rsp+30h] [rbp-158h] BYREF

  p_AddRef = (__int64)&a3->lpVtbl->AddRef;
  if ( !a3->lpVtbl )
  {
    p_AddRef = 24LL;
  }
  if ( *(_DWORD *)p_AddRef == 1026 )
  {
    v12 = operator new(144LL);
    v11 = (void *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v12);
    wil::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v13);
    v13[0] = &MeetAndChatTelemetry::MeetAndChatManagerOperation::`vftable';
    MeetAndChatTelemetry::MeetAndChatManagerOperation::StartActivity((__int64)v13, 0, (volatile signed __int64 **)&v11);
    HighResolutionTimerValue = Utils::TryGetHighResolutionTimerValue(v5);
    AcquireSRWLockShared(this + 14);
    Ptr = (char)this[26].Ptr;
    if ( this != (RTL_SRWLOCK *)-112LL )
    {
      ReleaseSRWLockShared(this + 14);
    }
    v8 = CorrelationVector::Increment((TraceLoggingCorrelationVector **)&v11);
    winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun(
      Ptr == 0,
      HighResolutionTimerValue.QuadPart,
      v8,
      v9);
    if ( Ptr )
    {
      winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::SwitchToApplicationFlyoutIfNeeded(this);
    }
    wil::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v13,
      v10);
    MeetAndChatTelemetry::MeetAndChatManagerOperation::~MeetAndChatManagerOperation((MeetAndChatTelemetry::MeetAndChatManagerOperation *)v13);
    if ( v11 )
    {
      operator delete(v11);
    }
  }
}
