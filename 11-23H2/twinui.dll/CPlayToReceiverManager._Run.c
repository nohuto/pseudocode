/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AEAAJXZ
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::Run
 * Callees:
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RunActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPlayToReceiverManager::_Run(CPlayToReceiverManager *this)
{
  char v2; // bl
  unsigned __int32 DWORD; // edi
  __int64 v4; // r8
  int *v5; // r9
  unsigned int v7; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v8[3]; // [rsp+24h] [rbp-DCh] BYREF
  volatile signed __int32 *v9[40]; // [rsp+30h] [rbp-D0h] BYREF

  v7 = 0;
  v2 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"RunActivity");
  v9[0] = (volatile signed __int32 *)&PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  PlayToReceiverManagerTelemetry::RunActivity::StartActivity((PlayToReceiverManagerTelemetry::RunActivity *)v9);
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v7);
  if ( DWORD == -2147024894 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    v7 = 0;
    DWORD = 0;
  }
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"WirelessDisplay", (__int64)L"AllowProjectionToPC", (__int64)v8) >= 0 )
  {
    v2 = v8[0] == 0;
  }
  if ( v7 && !v2 && !IsOS(0x1Du) )
  {
    CPlayToReceiverManager::_StartLauncher(this);
  }
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(
    (PlayToReceiverManagerTelemetry::RunActivity *)v9,
    DWORD,
    v7 != 0,
    v2);
  PlayToReceiverManagerTelemetry::RunActivity::~RunActivity(v9);
  return DWORD;
}
