/*
 * XREFs of KiSetForceIdleState
 * Callers:
 *     KeClearForceIdle
 *     KeSetForceIdle
 *     KiCheckAndRearmForceIdle
 *     KiForceIdleStartDpcRoutine
 *     KiForceIdleStopDpcRoutine
 *     KiResetForceIdle
 *     KiUpdateTime
 * Callees:
 *     PoTraceForceIdleStateChange
 */

__int64 __fastcall KiSetForceIdleState(int a1)
{
  unsigned int v1; // ebx

  v1 = KiForceIdleState;
  KiForceIdleState = a1;
  PoTraceForceIdleStateChange(v1, a1);
  return v1;
}
