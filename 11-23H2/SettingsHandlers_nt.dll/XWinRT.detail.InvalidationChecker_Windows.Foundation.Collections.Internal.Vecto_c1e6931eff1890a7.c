/*
 * XREFs of ??$Do@V_lambda_7478e093d1af632a3042fa4c30304079_@@V_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@?$InvalidationChecker@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_7478e093d1af632a3042fa4c30304079_@@AEBV_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@Z
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@PEAI@Z
 * Callees:
 *     ??$AtomicUpdate@V_lambda_53fb392fd8631616f6e3435a8938b2aa_@@V_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_53fb392fd8631616f6e3435a8938b2aa_@@AEBV_lambda_6ea137e3c546b821b5312f235eee8e0c_@@@Z
 *     ??R_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@QEBA@XZ
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_7478e093d1af632a3042fa4c30304079_,_lambda_6ea137e3c546b821b5312f235eee8e0c_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD **a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD **v10; // r8
  int v11; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v13[0] = &v14;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v9 = a3[3];
    v10 = (_QWORD **)a3[4];
    v14 = v8;
    v13[3] = v9;
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_53fb392fd8631616f6e3435a8938b2aa_,_lambda_6ea137e3c546b821b5312f235eee8e0c_>(
            (volatile signed __int32 *)(v8 + 72),
            (__int64)v13,
            v10);
    v4 = v11;
    if ( a1[1] != *(_DWORD *)(a2 + 136) )
    {
      *a1 = -2147483636;
      if ( v11 < 0 )
      {
        RoTransformError((unsigned int)v11, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_f77ab955f90b3a970b305f5cd2c7e9a4_::operator()(a4);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
