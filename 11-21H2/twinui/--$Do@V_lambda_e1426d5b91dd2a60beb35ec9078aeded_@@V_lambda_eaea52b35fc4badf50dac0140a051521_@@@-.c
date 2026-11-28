/*
 * XREFs of ??$Do@V_lambda_e1426d5b91dd2a60beb35ec9078aeded_@@V_lambda_eaea52b35fc4badf50dac0140a051521_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e1426d5b91dd2a60beb35ec9078aeded_@@AEBV_lambda_eaea52b35fc4badf50dac0140a051521_@@@Z @ 0x1801DBD7C
 * Callers:
 *     ?GetMany@?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801E0B70 (-GetMany@-$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ??R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBAXXZ @ 0x1801DF534 (--R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBAXXZ.c)
 *     ??R_lambda_e1426d5b91dd2a60beb35ec9078aeded_@@QEBAJXZ @ 0x1801DF728 (--R_lambda_e1426d5b91dd2a60beb35ec9078aeded_@@QEBAJXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_e1426d5b91dd2a60beb35ec9078aeded_,_lambda_eaea52b35fc4badf50dac0140a051521_>(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = _lambda_e1426d5b91dd2a60beb35ec9078aeded_::operator()(a3);
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 136) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_a48c5e3dfac3d77b8cb80be38d1ed481_::operator()(a4, v9, v10);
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
