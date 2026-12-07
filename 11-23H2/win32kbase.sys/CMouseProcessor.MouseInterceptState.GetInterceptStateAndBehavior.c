/*
 * XREFs of ?GetInterceptStateAndBehavior@MouseInterceptState@CMouseProcessor@@QEBA_NPEAW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 * Callers:
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     IsMouseInterceptEnabled
 * Callees:
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 */

bool __fastcall CMouseProcessor::MouseInterceptState::GetInterceptStateAndBehavior(
        CMouseProcessor::MouseInterceptState *this,
        enum _MOUSE_PREINTERCEPT_BEHAVIOR *a2)
{
  bool IsCurrentInputDesktopInterceptable; // si

  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this, 0);
  IsCurrentInputDesktopInterceptable = CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable(this);
  if ( IsCurrentInputDesktopInterceptable && a2 )
  {
    *(_DWORD *)a2 = *((_DWORD *)this + 5);
  }
  ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  KeLeaveCriticalRegion();
  return IsCurrentInputDesktopInterceptable;
}
