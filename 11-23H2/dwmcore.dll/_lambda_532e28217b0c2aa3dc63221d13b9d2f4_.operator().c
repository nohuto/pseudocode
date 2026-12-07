/*
 * XREFs of _lambda_532e28217b0c2aa3dc63221d13b9d2f4_::operator()
 * Callers:
 *     ?InsertDependenciesForProperty@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4Enum@InteractionTrackerProperty@@@Z
 * Callees:
 *     ?GetWeakRefToSelf@CInteractionTracker@@AEAAPEAV?$CWeakReference@VCResource@@@@XZ
 *     ?InsertExpressionsInOrderForTarget@CExpressionManager@@QEAAXAEBUExpressionWalkContext@@PEAV?$CWeakReference@VCResource@@@@I@Z
 */

void __fastcall lambda_532e28217b0c2aa3dc63221d13b9d2f4_::operator()(__int64 a1, _QWORD *a2)
{
  int *v2; // rsi
  int *v4; // rbp
  int v5; // ebx
  __int64 v6; // rdi
  struct CWeakResourceReference *WeakRefToSelf; // rax

  v2 = (int *)a2[1];
  v4 = &v2[*a2];
  while ( v2 != v4 )
  {
    v5 = *v2;
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 424LL);
    WeakRefToSelf = CInteractionTracker::GetWeakRefToSelf(*(struct CWeakResourceReference ***)a1);
    CExpressionManager::InsertExpressionsInOrderForTarget(
      v6,
      *(const struct ExpressionWalkContext **)(a1 + 8),
      (__int64)WeakRefToSelf,
      v5);
    ++v2;
  }
}
