/*
 * XREFs of ??R_lambda_514ab9809ba598ce54b7a29a410cd1f3_@@QEBAJXZ @ 0x180339F64
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1803463E0 (-MoveNext@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredi.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 *     ??$AtomicUpdate@V_lambda_867d54167eb2c2db086d6459d01b31a4_@@V_lambda_03163ad15d62c69bb173ac50ef464eb2_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_867d54167eb2c2db086d6459d01b31a4_@@AEBV_lambda_03163ad15d62c69bb173ac50ef464eb2_@@@Z @ 0x180337658 (--$AtomicUpdate@V_lambda_867d54167eb2c2db086d6459d01b31a4_@@V_lambda_03163ad15d62c69bb173ac50ef4.c)
 */

__int64 __fastcall _lambda_514ab9809ba598ce54b7a29a410cd1f3_::operator()(__int64 *a1)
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
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_867d54167eb2c2db086d6459d01b31a4_,_lambda_03163ad15d62c69bb173ac50ef464eb2_>(
             v3,
             (__int64)v6,
             v2);
  else
    return _lambda_7a20a6bc5846f124dfbaaf85794744e2_::operator()((__int64)v6, *v3, (_DWORD *)(v1 + 40));
}
