/*
 * XREFs of ??R_lambda_5559b755aeaa184cec8bb919ac105ce7_@@QEBAJXZ @ 0x1803D1E30
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1803D5860 (-MoveNext@-$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolde.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 *     ??$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_0f97851211e14da811b001cf620a8457_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x1803CF738 (--$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984.c)
 */

__int64 __fastcall _lambda_5559b755aeaa184cec8bb919ac105ce7_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rdx
  volatile signed __int32 *v3; // rcx
  bool v4; // zf
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = (_BYTE ***)a1[2];
  v6[0] = a1[1];
  v7 = v1;
  v3 = (volatile signed __int32 *)(v1 + 40);
  v4 = *(_BYTE *)(v1 + 56) == 0;
  v6[1] = &v7;
  if ( v4 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_0f97851211e14da811b001cf620a8457_,_lambda_21ab47c0784fb53533fa32f0984bde81_>(
             v3,
             (__int64)v6,
             v2);
  else
    return _lambda_7a20a6bc5846f124dfbaaf85794744e2_::operator()((__int64)v6, *v3, (_DWORD *)(v1 + 40));
}
