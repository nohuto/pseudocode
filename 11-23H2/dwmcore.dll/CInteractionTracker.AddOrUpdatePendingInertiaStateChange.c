/*
 * XREFs of ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@QEAAXW4ScrollAxis@@MW4TrackerUpdateType@1@@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?EnsureInertiaStateChangeAdded@CScrollKeyframeAnimation@@AEAAJXZ
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?TransitionDisconnectedTrackersToIdle@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0@Z
 * Callees:
 *     ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?AddPendingStateChange@CInteractionTracker@@AEAAXW4ScrollState@@UD2DVector3@@M@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker::AddOrUpdatePendingInertiaStateChange(
        __int64 a1,
        unsigned int a2,
        float a3,
        int a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  int v11; // xmm7_4
  float CurrentValue; // xmm6_4
  float v13; // xmm3_4
  unsigned __int64 v14; // [rsp+20h] [rbp-58h]
  unsigned __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 504)
    && (v7 = *(_QWORD *)(a1 + 480), v8 = (unsigned int)(*(_DWORD *)(a1 + 504) - 1), *(_DWORD *)(v7 + 24 * v8) == 2) )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        if ( a2 != 2 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        *(float *)(v7 + 24 * v8 + 16) = a3;
LABEL_8:
        v9 = 57;
        goto LABEL_11;
      }
      *(float *)(v7 + 24 * v8 + 8) = a3;
    }
    else
    {
      *(float *)(v7 + 24 * v8 + 4) = a3;
    }
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 88);
    CurrentValue = CInteractionTracker::GetCurrentValue(a1, 1);
    v14 = __PAIR64__(LODWORD(CurrentValue), COERCE_UNSIGNED_INT(CInteractionTracker::GetCurrentValue(a1, 0)));
    v13 = CInteractionTracker::GetCurrentValue(a1, 2);
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *((float *)&v14 + 1) = a3;
      }
      else
      {
        if ( a2 != 2 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v13 = a3;
      }
    }
    else
    {
      *(float *)&v14 = a3;
    }
    v15 = v14;
    v16 = v11;
    CInteractionTracker::AddPendingStateChange(a1, 2, (__int64 *)&v15, v13);
    if ( a2 >= 2 )
    {
      goto LABEL_8;
    }
  }
  v9 = 56;
LABEL_11:
  CResource::InvalidateAnimationSources((CResource *)a1, v9);
  v10 = *(_QWORD *)(a1 + 640);
  if ( v10 )
  {
    if ( !a4 )
    {
      CInteractionTrackerBindingManager::AddOrUpdatePendingInertiaStateChangeForBoundTrackers(v10, a1, a2);
    }
  }
}
