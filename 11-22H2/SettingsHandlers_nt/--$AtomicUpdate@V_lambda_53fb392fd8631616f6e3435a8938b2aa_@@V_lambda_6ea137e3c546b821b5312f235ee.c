/*
 * XREFs of ??$AtomicUpdate@V_lambda_53fb392fd8631616f6e3435a8938b2aa_@@V_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_53fb392fd8631616f6e3435a8938b2aa_@@AEBV_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@Z @ 0x18002B05C
 * Callers:
 *     ??$Do@V_lambda_7478e093d1af632a3042fa4c30304079_@@V_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@?$InvalidationChecker@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_7478e093d1af632a3042fa4c30304079_@@AEBV_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@Z @ 0x18002C2B8 (--$Do@V_lambda_7478e093d1af632a3042fa4c30304079_@@V_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@-.c)
 * Callees:
 *     ??R_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@QEBA@XZ @ 0x18003631C (--R_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@QEBA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_53fb392fd8631616f6e3435a8938b2aa_,_lambda_6ea137e3c546b821b5312f235eee8e0c_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // ebx
  int v7; // eax
  __int64 v8; // rdx
  bool v9; // zf
  signed __int32 v10; // eax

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
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v10 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v9 = v3 == v10;
    v3 = v10;
    if ( v9 )
      break;
    _lambda_f77ab955f90b3a970b305f5cd2c7e9a4_::operator()(a3, v8);
  }
  return (unsigned int)v8;
}
