/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800480B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::Run @ 0x1800BA020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___--Run.c)
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800BA09C (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x180048040 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800481F0 (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004835C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800486C0 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??1RunActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x180048850 (--1RunActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x180048918 (-StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800489C0 (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x18034FB0C (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::_Run(CPlayToReceiverManager *this)
{
  bool v2; // bl
  __int64 v3; // rdx
  unsigned int DWORD; // edi
  unsigned int v6; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v7[3]; // [rsp+24h] [rbp-DCh] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = 0;
  v2 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  v8[0] = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  PlayToReceiverManagerTelemetry::RunActivity::StartActivity((PlayToReceiverManagerTelemetry::RunActivity *)v8);
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v6);
  if ( DWORD == -2147024894 )
  {
    LOBYTE(v3) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::GetImpl'::`2'::impl,
      v3);
    v6 = 0;
    DWORD = 0;
  }
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", v7) >= 0 )
    v2 = v7[0] == 0;
  if ( v6 && !v2 && !IsOS(0x1Du) )
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(
    (PlayToReceiverManagerTelemetry::RunActivity *)v8,
    DWORD,
    v6 != 0,
    v2);
  PlayToReceiverManagerTelemetry::RunActivity::~RunActivity((PlayToReceiverManagerTelemetry::RunActivity *)v8);
  return DWORD;
}
