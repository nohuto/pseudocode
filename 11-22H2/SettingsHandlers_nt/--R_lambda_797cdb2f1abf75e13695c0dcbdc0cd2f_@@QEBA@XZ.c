/*
 * XREFs of ??R_lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_@@QEBA@XZ @ 0x18023442C
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_eab55bf7d127647b14ab7165e762e975_@@V_lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_@@@?$SimpleVectorIterator@PEAUIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_eab55bf7d127647b14ab7165e762e975_@@AEBV_lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_@@@Z @ 0x1802324F4 (--$_DoWithInvalidationCheck@V_lambda_eab55bf7d127647b14ab7165e762e975_@@V_lambda_797cdb2f1abf75e.c)
 *     ??R_lambda_eab55bf7d127647b14ab7165e762e975_@@QEBAJXZ @ 0x180234624 (--R_lambda_eab55bf7d127647b14ab7165e762e975_@@QEBAJXZ.c)
 * Callees:
 *     ??$Destroy@UIAppFilterCallback@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@@Z @ 0x180230CD8 (--$Destroy@UIAppFilterCallback@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEA.c)
 */

_DWORD **__fastcall _lambda_797cdb2f1abf75e13695c0dcbdc0cd2f_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::IAppFilterCallback>((__int64 *)(*a1[1] + 8 * v2));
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
