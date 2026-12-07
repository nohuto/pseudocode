/*
 * XREFs of ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ??1CInteractionTracker@@UEAA@XZ
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?LogBoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 */

void __fastcall CInteractionTracker::BoostCompositorClock(CInteractionTracker *this, char a2)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // eax

  if ( ((*((_BYTE *)this + 541) & 4) != 0) != a2 )
  {
    v2 = *((_QWORD *)this + 2);
    v3 = *(_DWORD *)(v2 + 1228);
    if ( a2 )
    {
      v4 = v3 + 1;
    }
    else
    {
      if ( !v3 )
      {
LABEL_7:
        *((_BYTE *)this + 541) &= ~4u;
        *((_BYTE *)this + 541) |= 4 * a2;
        CInteractionTracker::LogBoostCompositorClock(this);
        return;
      }
      v4 = v3 - 1;
    }
    *(_DWORD *)(v2 + 1228) = v4;
    goto LABEL_7;
  }
}
