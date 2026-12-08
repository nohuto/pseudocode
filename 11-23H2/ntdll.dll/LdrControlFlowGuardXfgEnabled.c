/*
 * XREFs of LdrControlFlowGuardXfgEnabled
 * Callers:
 *     LdrpXfgCheckRoutineCallback
 *     LdrpXfgDispatchRoutineCallback
 *     LdrpXfgTableDispatchRoutineCallback
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     LdrControlFlowGuardEnforced
 */

__int64 LdrControlFlowGuardXfgEnabled()
{
  ULONG v0; // eax
  unsigned int v1; // edx

  v0 = LdrControlFlowGuardEnforced();
  v1 = 0;
  if ( !v0 )
  {
    return 0LL;
  }
  LOBYTE(v1) = (unk_18019C3C1 & 3) == 1;
  return v1;
}
