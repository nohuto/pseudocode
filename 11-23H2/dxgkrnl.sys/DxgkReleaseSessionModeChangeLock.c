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
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 CurrentProcessSessionId; // rdi
  __int64 v3; // rax
  DXGFASTMUTEX *v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 *v7; // rcx
  DXGFASTMUTEX *v8; // [rsp+50h] [rbp-18h] BYREF
  char v9; // [rsp+58h] [rbp-10h]

  v1 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v1 )
  {
    goto LABEL_20;
  }
  v9 = 0;
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(v0);
  v8 = (DXGFASTMUTEX *)(v1 + 88);
  if ( v1 == -88 )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((struct _KTHREAD **)v8 + 3) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v8);
  v9 = 1;
  if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v1 + 80) )
  {
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v8);
    v5 = 0LL;
  }
  else
  {
    _mm_lfence();
    v3 = *(_QWORD *)(v1 + 48);
    v4 = v8;
    v5 = *(_QWORD *)(v3 + 8 * CurrentProcessSessionId);
    v9 = 0;
    if ( *((struct _KTHREAD **)v8 + 3) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v8, 0LL, 0LL);
    }
    if ( *((int *)v4 + 8) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v4 + 8))-- == 1 )
    {
      *((_QWORD *)v4 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v4 + 1, 0);
    }
    KeLeaveCriticalRegion();
  }
  if ( v5 )
  {
    v7 = (unsigned __int64 *)(v5 + 18544);
    if ( *(struct _KTHREAD **)(v5 + 18552) == KeGetCurrentThread() )
    {
      *(_QWORD *)(v5 + 18552) = 0LL;
      ExReleasePushLockExclusiveEx(v7, 0);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 18560));
      ExReleasePushLockSharedEx(v7, 0);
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
