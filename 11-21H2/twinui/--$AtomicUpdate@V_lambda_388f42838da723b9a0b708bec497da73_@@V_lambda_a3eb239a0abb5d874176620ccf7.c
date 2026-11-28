/*
 * XREFs of ??$AtomicUpdate@V_lambda_388f42838da723b9a0b708bec497da73_@@V_lambda_a3eb239a0abb5d874176620ccf7900e8_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_388f42838da723b9a0b708bec497da73_@@AEBV_lambda_a3eb239a0abb5d874176620ccf7900e8_@@@Z @ 0x1803375E8
 * Callers:
 *     ??R_lambda_aacb844a0aa2859c8441df51c8eed98e_@@QEBAJXZ @ 0x18033A0B4 (--R_lambda_aacb844a0aa2859c8441df51c8eed98e_@@QEBAJXZ.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_388f42838da723b9a0b708bec497da73_,_lambda_a3eb239a0abb5d874176620ccf7900e8_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  volatile signed __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = _lambda_7a20a6bc5846f124dfbaaf85794744e2_::operator()(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
