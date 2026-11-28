/*
 * XREFs of ??$Do@V_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@V_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@AEBV_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@Z @ 0x1801CC258
 * Callers:
 *     ?GetMany@?$SimpleVectorView@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801CFD70 (-GetMany@-$SimpleVectorView@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows.c)
 * Callees:
 *     ??R_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@QEBAJXZ @ 0x1801CE6A8 (--R_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@QEBAJXZ.c)
 *     ??R_lambda_9716054904f2028e761ff0f140a1a224_@@QEBAXXZ @ 0x1801CE70C (--R_lambda_9716054904f2028e761ff0f140a1a224_@@QEBAXXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_9229f20dc2cfb8959aa90208c5a415a0_,_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_>(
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
    v8 = _lambda_9229f20dc2cfb8959aa90208c5a415a0_::operator()(a3);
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
        _lambda_9716054904f2028e761ff0f140a1a224_::operator()(a4, v9, v10);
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
