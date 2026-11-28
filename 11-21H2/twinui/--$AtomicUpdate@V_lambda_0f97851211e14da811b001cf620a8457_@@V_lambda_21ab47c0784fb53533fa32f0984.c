/*
 * XREFs of ??$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_0f97851211e14da811b001cf620a8457_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x1803CF738
 * Callers:
 *     ??R_lambda_5559b755aeaa184cec8bb919ac105ce7_@@QEBAJXZ @ 0x1803D1E30 (--R_lambda_5559b755aeaa184cec8bb919ac105ce7_@@QEBAJXZ.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_0f97851211e14da811b001cf620a8457_,_lambda_21ab47c0784fb53533fa32f0984bde81_>(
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
