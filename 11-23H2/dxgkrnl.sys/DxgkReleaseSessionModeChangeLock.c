/*
 * XREFs of DxgkReleaseSessionModeChangeLock
 * Callers:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiGdoDispatchInternalIoctl
 *     DxgkDisplayOnOff
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetDisplayModeList
 *     DxgkGetDpiOverrideForSource
 *     DxgkGetVirtualRefreshRateInfo
 *     DxgkRedrawCursorForPostCompositon
 *     DxgkUpdateDpiInfoForNewOverride
 *     DxgkUpdateGdiInfo
 *     DxgkUseAdapterViewInCurrentSession
 * Callees:
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

void DxgkReleaseSessionModeChangeLock()
{
  __int64 v0; // rbx
  __int64 CurrentProcessSessionId; // rdi
  __int64 v2; // rax
  DXGFASTMUTEX *v3; // rbx
  __int64 v4; // rdi
  unsigned __int64 *v6; // rcx
  DXGFASTMUTEX *v7; // [rsp+50h] [rbp-18h] BYREF
  char v8; // [rsp+58h] [rbp-10h]

  v0 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v0 )
  {
    goto LABEL_20;
  }
  v8 = 0;
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId();
  v7 = (DXGFASTMUTEX *)(v0 + 88);
  if ( v0 == -88 )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((struct _KTHREAD **)v7 + 3) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v7);
  v8 = 1;
  if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v0 + 80) )
  {
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v7);
    v4 = 0LL;
  }
  else
  {
    _mm_lfence();
    v2 = *(_QWORD *)(v0 + 48);
    v3 = v7;
    v4 = *(_QWORD *)(v2 + 8 * CurrentProcessSessionId);
    v8 = 0;
    if ( *((struct _KTHREAD **)v7 + 3) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v7, 0LL, 0LL);
    }
    if ( *((int *)v3 + 8) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v3 + 8))-- == 1 )
    {
      *((_QWORD *)v3 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v3 + 1, 0);
    }
    KeLeaveCriticalRegion();
  }
  if ( v4 )
  {
    v6 = (unsigned __int64 *)(v4 + 18544);
    if ( *(struct _KTHREAD **)(v4 + 18552) == KeGetCurrentThread() )
    {
      *(_QWORD *)(v4 + 18552) = 0LL;
      ExReleasePushLockExclusiveEx(v6, 0);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 18560));
      ExReleasePushLockSharedEx(v6, 0);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
LABEL_20:
    WdLogSingleEntry1(1LL, 363LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 363LL, 0LL, 0LL, 0LL, 0LL);
  }
}
