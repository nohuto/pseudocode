/*
 * XREFs of ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ
 */

__int64 __fastcall CImmersiveSessionIdleDetector::SuspendSessionIdleDetector(
        CImmersiveSessionIdleDetector *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  if ( !*((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 1;
    CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(
      (CImmersiveSessionIdleDetector *)((char *)this - 88),
      a2,
      a3,
      a4);
  }
  return 0LL;
}
