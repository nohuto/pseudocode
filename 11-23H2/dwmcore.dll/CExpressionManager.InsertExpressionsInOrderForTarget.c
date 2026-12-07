/*
 * XREFs of ?InsertExpressionsInOrderForTarget@CExpressionManager@@QEAAXAEBUExpressionWalkContext@@PEAV?$CWeakReference@VCResource@@@@I@Z
 * Callers:
 *     ?InsertDependenciesForAxis@InteractionSourceManager@@QEAAXAEBUExpressionWalkContext@@W4ScrollAxis@@@Z
 *     _lambda_532e28217b0c2aa3dc63221d13b9d2f4_::operator()
 * Callees:
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?LookupExpressionsForTarget@CExpressionManager@@QEAAPEAUExpressionListEntry@@PEAV?$CWeakReference@VCResource@@@@I@Z
 */

void __fastcall CExpressionManager::InsertExpressionsInOrderForTarget(
        __int64 a1,
        const struct ExpressionWalkContext *a2,
        __int64 a3,
        int a4)
{
  _QWORD *i; // rbx

  for ( i = CExpressionManager::LookupExpressionsForTarget(a1, a3, a4); i; i = (_QWORD *)i[2] )
  {
    CBaseExpression::InsertInOrder((CBaseExpression *)i[1], a2);
  }
}
