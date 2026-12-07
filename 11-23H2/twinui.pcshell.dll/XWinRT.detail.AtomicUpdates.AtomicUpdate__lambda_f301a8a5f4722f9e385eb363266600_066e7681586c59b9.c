/*
 * XREFs of ??$AtomicUpdate@V_lambda_f301a8a5f4722f9e385eb363266600ba_@@V_lambda_87b94cae8472a6af671a98fd44ffe4d1_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_f301a8a5f4722f9e385eb363266600ba_@@AEBV_lambda_87b94cae8472a6af671a98fd44ffe4d1_@@@Z
 * Callers:
 *     ??$Do@V_lambda_d428f7c8a4b516adeeadefd5633ad28b_@@V_lambda_87b94cae8472a6af671a98fd44ffe4d1_@@@?$InvalidationChecker@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d428f7c8a4b516adeeadefd5633ad28b_@@AEBV_lambda_87b94cae8472a6af671a98fd44ffe4d1_@@@Z
 * Callees:
 *     ??R_lambda_87b94cae8472a6af671a98fd44ffe4d1_@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_f301a8a5f4722f9e385eb363266600ba_,_lambda_87b94cae8472a6af671a98fd44ffe4d1_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // ebx
  int v7; // edx
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    if ( v7 < 0 )
    {
      break;
    }
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
    {
      break;
    }
    _lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator()(a3);
  }
  return (unsigned int)v7;
}
