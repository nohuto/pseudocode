/*
 * XREFs of ?Terminate@CAudioSrv@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioDGProcess@@QEAA@XZ
 *     ??1CPowerReferenceManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$ComPtr@VAtmosCheck@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?KsNotifications_ServiceStop@@YAXXZ
 *     ?MME_ServiceStop@@YAXXZ
 *     ?TerminateADG@CAudioDGProcess@@QEAAJXZ
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioSrv::Terminate(CAudioSrv *this)
{
  __int64 v2; // rdx
  CPowerReferenceManager *v3; // rbx
  CAudioDGProcess *v4; // rcx
  void *v5; // rdx
  LPCRITICAL_SECTION v6; // rbx
  AtmosCheck *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  EnterCriticalSection(&CSpatialAudioTech::s_atmosLock);
  Microsoft::WRL::ComPtr<AtmosCheck>::operator=((__int64 *)&v7, v2);
  LeaveCriticalSection(&CSpatialAudioTech::s_atmosLock);
  if ( v7 )
  {
    AtmosCheck::Uninitialize(v7);
  }
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v7);
  if ( g_ADGProcess )
  {
    CAudioDGProcess::CancelADGTerminationTimer(g_ADGProcess);
  }
  CAudioSrv::VAD_AudiosrvServiceStop(this);
  v3 = g_powerReferenceManager;
  g_powerReferenceManager = 0LL;
  if ( v3 )
  {
    CPowerReferenceManager::~CPowerReferenceManager(v3);
    operator delete(v3);
  }
  MME_ServiceStop();
  if ( g_ADGProcess )
  {
    CAudioDGProcess::TerminateADG(v4);
    v6 = g_ADGProcess;
    if ( g_ADGProcess )
    {
      CAudioDGProcess::~CAudioDGProcess((CAudioDGProcess *)g_ADGProcess, v5);
      operator delete(v6);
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
