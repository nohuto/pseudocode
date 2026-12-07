/*
 * XREFs of ?TryGetTargetValue@CBaseExpression@@IEAA_NPEAVCExpressionValue@@@Z
 * Callers:
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CBaseExpression::TryGetTargetValue(CBaseExpression *this, struct CExpressionValue *a2)
{
  __int64 v2; // rax
  char v3; // bl
  CBaseExpression *v4; // r9
  signed __int32 v5; // eax
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 23);
  v3 = 0;
  v4 = this;
  if ( v2 && (this = *(CBaseExpression **)(v2 + 16)) != 0LL )
  {
    v5 = (*(__int64 (__fastcall **)(CBaseExpression *, _QWORD, struct CExpressionValue *))(*(_QWORD *)this + 136LL))(
           this,
           *((unsigned int *)v4 + 48),
           a2);
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, &dword_1802EE388, 2u, v5, 0x53Au, 0LL);
    }
    else
    {
      return 1;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, &dword_1802EE388, 2u, 0x80070006, 0x539u, 0LL);
  }
  return v3;
}
