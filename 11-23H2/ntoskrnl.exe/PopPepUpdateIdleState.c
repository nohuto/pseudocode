/*
 * XREFs of PopPepUpdateIdleState
 * Callers:
 *     PopPepCompleteComponentActiveActivity
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepComponentSetLatency
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 *     PopPepIdleTimeoutRoutine
 *     PopPepTriggerComponentActivatingActivity
 *     PopPepUpdateConstraints
 * Callees:
 *     PopPepGetComponentPreferedIdleState
 *     PopPepTriggerActivity
 */

__int64 __fastcall PopPepUpdateIdleState(__int64 a1, _DWORD *a2, char a3)
{
  __int64 result; // rax

  result = PopPepGetComponentPreferedIdleState(a2);
  if ( (_DWORD)result != a2[44] )
  {
    if ( a3 )
    {
      LODWORD(result) = result | 0x80000000;
    }
    return PopPepTriggerActivity(a1, (__int64)a2, 1, result);
  }
  return result;
}
