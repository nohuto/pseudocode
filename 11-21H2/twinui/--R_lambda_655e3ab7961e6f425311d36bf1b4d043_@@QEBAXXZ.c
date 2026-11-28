/*
 * XREFs of ??R_lambda_655e3ab7961e6f425311d36bf1b4d043_@@QEBAXXZ @ 0x1803D1F30
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageFolder@Storage@5@PEAI@Z @ 0x1803D3EE0 (-GetMany@-$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolder.c)
 *     ?GetMany@?$SimpleVectorView@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageFolder@Storage@5@PEAI@Z @ 0x1803D4120 (-GetMany@-$SimpleVectorView@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolder@Sto.c)
 * Callees:
 *     ??$Destroy@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803CFA7C (--$Destroy@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageF.c)
 */

_DWORD **__fastcall _lambda_655e3ab7961e6f425311d36bf1b4d043_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Storage::IStorageFolder>((__int64 *)(*a1[1] + 8 * v2));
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
