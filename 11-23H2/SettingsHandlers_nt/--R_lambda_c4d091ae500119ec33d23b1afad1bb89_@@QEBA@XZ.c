/*
 * XREFs of ??R_lambda_c4d091ae500119ec33d23b1afad1bb89_@@QEBA@XZ @ 0x180234524
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_652fd616614530f77a37e3a7b15dd631_@@V_lambda_c4d091ae500119ec33d23b1afad1bb89_@@@?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_652fd616614530f77a37e3a7b15dd631_@@AEBV_lambda_c4d091ae500119ec33d23b1afad1bb89_@@@Z @ 0x1802323AC (--$_DoWithInvalidationCheck@V_lambda_652fd616614530f77a37e3a7b15dd631_@@V_lambda_c4d091ae500119e.c)
 *     ??R_lambda_652fd616614530f77a37e3a7b15dd631_@@QEBAJXZ @ 0x180234394 (--R_lambda_652fd616614530f77a37e3a7b15dd631_@@QEBAJXZ.c)
 * Callees:
 *     ??$Destroy@UIPackageInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x180230D50 (--$Destroy@UIPackageInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIP.c)
 */

_DWORD **__fastcall _lambda_c4d091ae500119ec33d23b1afad1bb89_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::IPackageInfo>((__int64 *)(*a1[1] + 8 * v2));
      result = (_DWORD **)*a1;
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      v4 = *result;
    }
    while ( (unsigned int)v2 < **result );
  }
  *v4 = 0;
  return result;
}
