/*
 * XREFs of ??$Do@V_lambda_3bab27b523b8bdd88a1481efbb879010_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_3bab27b523b8bdd88a1481efbb879010_@@AEBV_lambda_9716054904f2028e761ff0f140a1a224_@@@Z @ 0x1801CBFD0
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801CFCD0 (-GetMany@-$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_a7b9c27482ffc794fcacd4fec793a857_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_a7b9c27482ffc794fcacd4fec793a857_@@AEBV_lambda_9716054904f2028e761ff0f140a1a224_@@@Z @ 0x1801CBD04 (--$AtomicUpdate@V_lambda_a7b9c27482ffc794fcacd4fec793a857_@@V_lambda_9716054904f2028e761ff0f140a.c)
 *     ??R_lambda_9716054904f2028e761ff0f140a1a224_@@QEBAXXZ @ 0x1801CE70C (--R_lambda_9716054904f2028e761ff0f140a1a224_@@QEBAXXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_3bab27b523b8bdd88a1481efbb879010_,_lambda_9716054904f2028e761ff0f140a1a224_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v15[0] = &v16;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v16 = v8;
    v15[3] = v9;
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_a7b9c27482ffc794fcacd4fec793a857_,_lambda_9716054904f2028e761ff0f140a1a224_>(
            (volatile signed __int32 *)(v8 + 72),
            (__int64)v15,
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
        _lambda_9716054904f2028e761ff0f140a1a224_::operator()(a4, v12, v13);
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
