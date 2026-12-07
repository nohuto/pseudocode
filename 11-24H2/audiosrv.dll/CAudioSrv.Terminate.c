/*
 * XREFs of ?Terminate@CAudioSrv@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAudioDGProcess@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VAtmosCheck@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 *     ?DoTerminateADG@CAudioDGProcess@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?KsNotifications_ServiceStop@@YAXXZ
 *     ?MME_ServiceStop@@YAXXZ
 *     ?reset@?$unique_ptr@VCPowerReferenceManager@@U?$default_delete@VCPowerReferenceManager@@@std@@@std@@QEAAXPEAVCPowerReferenceManager@@@Z
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAudioSrv::Terminate(CAudioSrv *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  AtmosCheck *v4; // rbx
  LPCRITICAL_SECTION v5; // rbx
  AtmosCheck *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  EnterCriticalSection(&CSpatialAudioTech::s_atmosLock);
  Microsoft::WRL::ComPtr<AtmosCheck>::operator=((__int64 *)&v6, v2);
  LeaveCriticalSection(&CSpatialAudioTech::s_atmosLock);
  if ( v6 )
  {
    AtmosCheck::Uninitialize(v6);
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v6);
  if ( g_ADGProcess )
  {
    CAudioDGProcess::CancelADGTerminationTimer(g_ADGProcess);
  }
  CAudioSrv::VAD_AudiosrvServiceStop(this);
  std::unique_ptr<CPowerReferenceManager>::reset(v3, 0LL);
  MME_ServiceStop();
  v4 = (AtmosCheck *)g_ADGProcess;
  if ( g_ADGProcess )
  {
    EnterCriticalSection(g_ADGProcess);
    v6 = v4;
    CAudioDGProcess::CancelADGTerminationTimer((_RTL_CRITICAL_SECTION *)v4);
    CAudioDGProcess::DoTerminateADG(v4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v6);
    v5 = g_ADGProcess;
    if ( g_ADGProcess )
    {
      CAudioDGProcess::~CAudioDGProcess((CAudioDGProcess *)g_ADGProcess);
      operator delete(v5, (const struct std::nothrow_t *)0xA0);
    }
    g_ADGProcess = 0LL;
  }
  KsNotifications_ServiceStop();
  if ( (char *)g_hCanAcceptMMCClientEvent - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(g_hCanAcceptMMCClientEvent);
    g_hCanAcceptMMCClientEvent = 0LL;
  }
}
