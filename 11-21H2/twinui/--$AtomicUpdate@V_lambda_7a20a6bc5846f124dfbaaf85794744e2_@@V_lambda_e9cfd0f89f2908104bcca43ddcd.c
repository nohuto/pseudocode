/*
 * XREFs of ??$AtomicUpdate@V_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@V_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@AEBV_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_@@@Z @ 0x1801C7D6C
 * Callers:
 *     ??R_lambda_0f3ccd41274083e248771720405f84b9_@@QEBAJXZ @ 0x1801C8DA0 (--R_lambda_0f3ccd41274083e248771720405f84b9_@@QEBAJXZ.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_7a20a6bc5846f124dfbaaf85794744e2_,_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_>(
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
