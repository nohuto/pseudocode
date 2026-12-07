/*
 * XREFs of ?InsertDependenciesForProperty@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4Enum@InteractionTrackerProperty@@@Z
 * Callers:
 *     ?InsertDependenciesForAxis@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4ScrollAxis@@@Z
 *     ?InsertDependenciesInOrder@CKeyframeAnimation@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     __security_check_cookie
 *     _lambda_532e28217b0c2aa3dc63221d13b9d2f4_::operator()
 */

void __fastcall CInteractionTracker::InsertDependenciesForProperty(__int64 a1, __int64 a2, int a3)
{
  int v3; // r8d
  _QWORD v4[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+44h] [rbp-1Ch]
  int v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]

  v5[0] = a1;
  v5[1] = a2;
  v3 = a3 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      return;
    }
    v6 = 29;
    v7 = 30;
    v8 = 64;
    v4[0] = 3LL;
  }
  else
  {
    v6 = 2;
    v7 = 23;
    v8 = 26;
    v9 = 61;
    v4[0] = 4LL;
  }
  v4[1] = &v6;
  lambda_532e28217b0c2aa3dc63221d13b9d2f4_::operator()((__int64)v5, v4);
}
