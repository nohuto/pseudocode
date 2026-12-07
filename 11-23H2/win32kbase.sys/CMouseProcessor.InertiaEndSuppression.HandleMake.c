/*
 * XREFs of ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 */

__int64 __fastcall CMouseProcessor::InertiaEndSuppression::HandleMake(_BYTE *a1, unsigned __int64 a2)
{
  __int64 v4; // rbx

  v4 = SGDGetUserSessionState(a1);
  if ( !CInertiaManager::QueryInertia(v4 + 16904, *(_QWORD *)&gptCursorAsync, 15) && a2 > *(_QWORD *)(v4 + 16904) )
  {
    return 1LL;
  }
  *a1 = 1;
  return 0LL;
}
