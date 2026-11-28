/*
 * XREFs of ??R_lambda_4480272378fd56a14d185bd5111bc229_@@QEBA@XZ @ 0x180234214
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_ba34c2291d1594747c96a88d31698c8c_@@V_lambda_4480272378fd56a14d185bd5111bc229_@@@?$SimpleVectorIterator@PEAUIAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_ba34c2291d1594747c96a88d31698c8c_@@AEBV_lambda_4480272378fd56a14d185bd5111bc229_@@@Z @ 0x180232450 (--$_DoWithInvalidationCheck@V_lambda_ba34c2291d1594747c96a88d31698c8c_@@V_lambda_4480272378fd56a.c)
 *     ??R_lambda_ba34c2291d1594747c96a88d31698c8c_@@QEBAJXZ @ 0x18023448C (--R_lambda_ba34c2291d1594747c96a88d31698c8c_@@QEBAJXZ.c)
 * Callees:
 *     ??$Destroy@UIAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIAppInfo@DataModel@SystemSettings@@@Z @ 0x180230D14 (--$Destroy@UIAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIAppIn.c)
 */

_DWORD **__fastcall _lambda_4480272378fd56a14d185bd5111bc229_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::IAppInfo>((__int64 *)(*a1[1] + 8 * v2));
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
