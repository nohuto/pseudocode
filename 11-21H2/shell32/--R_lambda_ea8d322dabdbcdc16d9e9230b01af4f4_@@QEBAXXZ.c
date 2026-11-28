/*
 * XREFs of ??R_lambda_ea8d322dabdbcdc16d9e9230b01af4f4_@@QEBAXXZ @ 0x1805203EC
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIItemCommand@Storage@25@PEAI@Z @ 0x180521460 (-GetMany@-$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemCo.c)
 *     ?GetMany@?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIItemCommand@Storage@25@PEAI@Z @ 0x1805215C0 (-GetMany@-$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemComman.c)
 * Callees:
 *     ??$Destroy@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x18051F14C (--$Destroy@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUII.c)
 */

_DWORD **__fastcall _lambda_ea8d322dabdbcdc16d9e9230b01af4f4_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Internal::Storage::IItemCommand>((__int64 *)(*a1[1] + 8 * v2));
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
