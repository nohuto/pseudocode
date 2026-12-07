/*
 * XREFs of ?StartAsTriggeredAnimation@CNaturalAnimation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearState@CNaturalAnimation@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveExpressionToBeRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 */

__int64 __fastcall CNaturalAnimation::StartAsTriggeredAnimation(CNaturalAnimation *this)
{
  signed __int32 started; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // edi
  __int64 v5; // rcx

  started = CBaseExpression::StartAsTriggeredAnimation(this);
  v4 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, started, 0x3A9u, 0LL);
  }
  else
  {
    v5 = *((_QWORD *)this + 2);
    *((_BYTE *)this + 216) |= 1u;
    CExpressionManager::RemoveExpressionToBeRemoved(*(CExpressionManager **)(v5 + 424), this);
    CNaturalAnimation::ClearState(this);
  }
  return v4;
}
