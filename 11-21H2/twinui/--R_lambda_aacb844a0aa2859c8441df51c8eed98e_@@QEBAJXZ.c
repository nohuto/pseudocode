/*
 * XREFs of ??R_lambda_aacb844a0aa2859c8441df51c8eed98e_@@QEBAJXZ @ 0x18033A0B4
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1803464A0 (-MoveNext@-$SimpleVectorIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PEAUIPic.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 *     ??$AtomicUpdate@V_lambda_388f42838da723b9a0b708bec497da73_@@V_lambda_a3eb239a0abb5d874176620ccf7900e8_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_388f42838da723b9a0b708bec497da73_@@AEBV_lambda_a3eb239a0abb5d874176620ccf7900e8_@@@Z @ 0x1803375E8 (--$AtomicUpdate@V_lambda_388f42838da723b9a0b708bec497da73_@@V_lambda_a3eb239a0abb5d874176620ccf7.c)
 */

__int64 __fastcall _lambda_aacb844a0aa2859c8441df51c8eed98e_::operator()(__int64 *a1)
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
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_388f42838da723b9a0b708bec497da73_,_lambda_a3eb239a0abb5d874176620ccf7900e8_>(
             v3,
             (__int64)v6,
             v2);
  else
    return _lambda_7a20a6bc5846f124dfbaaf85794744e2_::operator()((__int64)v6, *v3, (_DWORD *)(v1 + 40));
}
