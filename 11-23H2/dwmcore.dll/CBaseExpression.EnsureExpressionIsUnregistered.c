/*
 * XREFs of ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 * Callers:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ProcessSetBindingBroken@CBaseExpression@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?Stop@CScrollAnimation@@QEAAJXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?UnregisterExpressionWorker@CExpressionManager@@AEAAXPEAVCBaseExpression@@PEAV?$CWeakReference@VCResource@@@@IPEAVSubchannelMaskInfo@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CBaseExpression::EnsureExpressionIsUnregistered(CBaseExpression *this)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  CExpressionManager *v4; // rsi
  int v5; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 39);
  v3 = *((_QWORD *)this + 38);
  v4 = *(CExpressionManager **)(*((_QWORD *)this + 2) + 424LL);
  while ( v3 != v2 )
  {
    CExpressionManager::UnregisterExpressionWorker(
      (__int64)v4,
      (__int64)this,
      *(_QWORD *)v3,
      *(_DWORD *)(v3 + 8),
      v5,
      1);
    v3 += 16LL;
  }
  *((_QWORD *)this + 39) = *((_QWORD *)this + 38);
  if ( (*((_BYTE *)this + 232) & 8) != 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CBaseExpression *))(*(_QWORD *)this + 248LL))(this) )
    {
      CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(v4, this);
    }
    CExpressionManager::UnregisterExpressionWorker(
      (__int64)v4,
      (__int64)this,
      *((_QWORD *)this + 23),
      *((_DWORD *)this + 48),
      v5,
      0);
    *((_BYTE *)this + 232) &= ~8u;
  }
}
