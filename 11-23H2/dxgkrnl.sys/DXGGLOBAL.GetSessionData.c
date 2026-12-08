/*
 * XREFs of ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 * Callers:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 *     ?DdiSetVidPnSourceAddressWithMultiPlaneOverlay3@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
 *     ?IsTokenManagerReady@@YAHXZ
 *     ?PowerRuntimeComponentIdleStateCallback_Worker@DXGADAPTER@@QEAAXKKE@Z
 *     DxgkGetSessionTokenManager
 *     DxgNotifyVSyncCB
 *     DxgSetPowerComponentActiveNoWaitForceAsyncCB
 * Callees:
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGSESSIONDATA *__fastcall DXGGLOBAL::GetSessionData(DXGGLOBAL *this)
{
  __int64 v1; // rbx
  struct DXGSESSIONDATA *v2; // rdi
  __int64 CurrentProcessSessionId; // rsi
  struct DXGSESSIONDATA *v4; // rbx
  DXGFASTMUTEX *v6; // [rsp+50h] [rbp-18h] BYREF
  char v7; // [rsp+58h] [rbp-10h]

  v1 = *((_QWORD *)this + 118);
  v2 = 0LL;
  if ( v1 )
  {
    v7 = 0;
    CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(this);
    v6 = (DXGFASTMUTEX *)(v1 + 88);
    if ( v1 == -88 )
    {
      WdLogSingleEntry1(1LL, 592LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *((struct _KTHREAD **)v6 + 3) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 599LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGFASTMUTEX::Acquire(v6);
    v7 = 1;
    if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v1 + 80) )
    {
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v6);
    }
    else
    {
      v4 = *(struct DXGSESSIONDATA **)(*(_QWORD *)(v1 + 48) + 8 * CurrentProcessSessionId);
      v7 = 0;
      DXGFASTMUTEX::Release(v6);
      return v4;
    }
  }
  return v2;
}
