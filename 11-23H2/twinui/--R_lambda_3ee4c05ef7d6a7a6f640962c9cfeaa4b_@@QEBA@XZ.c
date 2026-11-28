/*
 * XREFs of ??R_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@QEBA@XZ @ 0x18015A838
 * Callers:
 *     ??$AtomicUpdate@V_lambda_20fe710989b421f1e91e2d307dab00a0_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_20fe710989b421f1e91e2d307dab00a0_@@AEBV_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@Z @ 0x180158BE4 (--$AtomicUpdate@V_lambda_20fe710989b421f1e91e2d307dab00a0_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cf.c)
 *     ??$Do@V_lambda_83ff678c2061d8e8b97e98258ce50d41_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_83ff678c2061d8e8b97e98258ce50d41_@@AEBV_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@Z @ 0x180158E04 (--$Do@V_lambda_83ff678c2061d8e8b97e98258ce50d41_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@-.c)
 *     ?GetMany@?$SimpleVectorView@PEAUIStorageItem@Storage@Windows@@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageItem@Storage@5@PEAI@Z @ 0x18015C700 (-GetMany@-$SimpleVectorView@PEAUIStorageItem@Storage@Windows@@V-$Vector@PEAUIStorageItem@Storage.c)
 * Callees:
 *     ??$Destroy@UIStorageItem@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x180158CF0 (--$Destroy@UIStorageItem@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageIte.c)
 */

_DWORD **__fastcall _lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_::operator()(_QWORD **a1)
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
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Storage::IStorageItem>((__int64 *)(*a1[1] + 8 * v2));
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
