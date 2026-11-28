/*
 * XREFs of ??R_lambda_0f3ccd41274083e248771720405f84b9_@@QEBAJXZ @ 0x1801C8DA0
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1801CAC50 (-MoveNext@-$SimpleVectorIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationMod.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 *     ??$AtomicUpdate@V_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@V_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@AEBV_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_@@@Z @ 0x1801C7D6C (--$AtomicUpdate@V_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@V_lambda_e9cfd0f89f2908104bcca43ddcd.c)
 */

__int64 __fastcall _lambda_0f3ccd41274083e248771720405f84b9_::operator()(__int64 *a1)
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
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_7a20a6bc5846f124dfbaaf85794744e2_,_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_>(
             v3,
             (__int64)v6,
             v2);
  else
    return _lambda_7a20a6bc5846f124dfbaaf85794744e2_::operator()((__int64)v6, *v3, (_DWORD *)(v1 + 40));
}
