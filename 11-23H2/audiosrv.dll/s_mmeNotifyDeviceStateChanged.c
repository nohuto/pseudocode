/*
 * XREFs of s_mmeNotifyDeviceStateChanged
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?OnRuleOperation@DynamicAudioEndpointManager@@AEAAXPEBGW4RuleOperation@@QEAY08_NK@Z
 *     ?RefreshPublishedDefaults@DynamicAudioEndpointManager@@AEAAJQEAY08_NK@Z
 *     __security_check_cookie
 *     atexit
 *     WPP_SF_Sd
 */

__int64 __fastcall s_mmeNotifyDeviceStateChanged(__int64 a1, const wchar_t *a2, unsigned int a3)
{
  _FILETIME v3; // rsi
  __int64 v4; // rbx
  DWORD LastError; // edi
  DWORD CurrentThreadId; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  PSID v10; // rsi
  PSID v11; // rbx
  BOOL v12; // ebx
  DynamicAudioEndpointManager *v13; // rbx
  BOOL IsMember; // [rsp+30h] [rbp-39h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-35h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-31h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-29h] BYREF
  _QWORD pv[2]; // [rsp+48h] [rbp-21h] BYREF
  DWORD v20; // [rsp+58h] [rbp-11h]
  const wchar_t *v21; // [rsp+60h] [rbp-9h]
  _FILETIME v22; // [rsp+68h] [rbp-1h]
  char v23; // [rsp+70h] [rbp+7h]
  __int64 v24; // [rsp+74h] [rbp+Bh]
  __int128 v25; // [rsp+80h] [rbp+17h] BYREF
  __int16 v26; // [rsp+90h] [rbp+27h]

  v3 = g_AudioHealthMonitor;
  v4 = g_AudioSrvWatchDogTimerInMs;
  LastError = 0;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`AudioSrvTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&v25 = &`AudioSrvTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1801CFD38;
    qword_1801CFD38 = (__int64)&AudioSrvTelemetryProvider::`vftable';
    qword_1801CFD50 = (__int64)&`AudioSrvTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
    DWORD2(v25) = 0;
    wil::details::static_lazy<AudioSrvTelemetryProvider>::Completer::~Completer(&v25);
  }
  pv[1] = *((_QWORD *)Context + 1);
  pv[0] = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v22 = v3;
  v20 = CurrentThreadId;
  v21 = L"s_mmeNotifyDeviceStateChanged";
  v23 = 0;
  v24 = 0LL;
  if ( (unsigned int)v4 >= 0x3E8 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(CWatchdogTimer<1>::TimerCallback, pv, 0LL);
    pv[0] = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      pftDueTime = (_FILETIME)(-10000 * v4 / 3);
      SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, (unsigned int)v4 / 3, 0);
    }
  }
  v10 = AudioEndpointBuilderSid;
  v11 = AudiosrvSid;
  if ( RpcImpersonateClient(0LL) )
  {
    goto LABEL_20;
  }
  v12 = CheckTokenMembership(0LL, v11, &IsMember);
  if ( v12 && !IsMember )
  {
    v12 = CheckTokenMembership(0LL, v10, &IsMember);
  }
  RpcRevertToSelf();
  if ( !v12 )
  {
LABEL_20:
    LastError = GetLastError();
  }
  else
  {
    if ( !IsMember )
    {
      goto LABEL_17;
    }
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_ea4dc79131a5388790567eb319c308bd_Traceguids,
        a2,
        a3);
    }
    RtlAcquireResourceExclusive(&PnpInfoResource, 1u);
    _InterlockedIncrement((volatile signed __int32 *)g_pPnpInfoShared + 1);
    _InterlockedIncrement((volatile signed __int32 *)g_pPnpInfoActual + 1);
    RtlReleaseResource(&PnpInfoResource);
    v13 = g_DynamicAudioEndpointManager;
    v26 = 0;
    v25 = 0LL;
    DynamicAudioEndpointManager::OnRuleOperation(
      (__int64)g_DynamicAudioEndpointManager,
      (__int64)a2,
      0,
      (bool *)&v25,
      a3);
    DynamicAudioEndpointManager::RefreshPublishedDefaults(v13, (bool (*const)[9])&v25, 0);
    if ( !IsMember )
    {
LABEL_17:
      LastError = 5;
    }
  }
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  return LastError;
}
