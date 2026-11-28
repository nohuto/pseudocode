/*
 * XREFs of ??$_DoWithInvalidationCheck@V_lambda_652fd616614530f77a37e3a7b15dd631_@@V_lambda_c4d091ae500119ec33d23b1afad1bb89_@@@?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_652fd616614530f77a37e3a7b15dd631_@@AEBV_lambda_c4d091ae500119ec33d23b1afad1bb89_@@@Z @ 0x1802323AC
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180237910 (-GetMany@-$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V-$Vector@PEAUIPackag.c)
 * Callees:
 *     ??R_lambda_652fd616614530f77a37e3a7b15dd631_@@QEBAJXZ @ 0x180234394 (--R_lambda_652fd616614530f77a37e3a7b15dd631_@@QEBAJXZ.c)
 *     ??R_lambda_c4d091ae500119ec33d23b1afad1bb89_@@QEBA@XZ @ 0x180234524 (--R_lambda_c4d091ae500119ec33d23b1afad1bb89_@@QEBA@XZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_652fd616614530f77a37e3a7b15dd631_,_lambda_c4d091ae500119ec33d23b1afad1bb89_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rbp
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v3 >= 0 )
  {
    v7 = _lambda_652fd616614530f77a37e3a7b15dd631_::operator()(a2);
    v3 = v7;
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v5 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError((unsigned int)v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_c4d091ae500119ec33d23b1afad1bb89_::operator()(a3);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
