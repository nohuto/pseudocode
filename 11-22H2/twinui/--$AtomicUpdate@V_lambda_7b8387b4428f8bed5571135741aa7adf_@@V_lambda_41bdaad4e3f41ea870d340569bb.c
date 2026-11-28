/*
 * XREFs of ??$AtomicUpdate@V_lambda_7b8387b4428f8bed5571135741aa7adf_@@V_lambda_41bdaad4e3f41ea870d340569bb01137_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7b8387b4428f8bed5571135741aa7adf_@@AEBV_lambda_41bdaad4e3f41ea870d340569bb01137_@@@Z @ 0x1801C2ED0
 * Callers:
 *     ??R_lambda_96b80b52dbd06b310b78a9a4e20045d6_@@QEBAJXZ @ 0x1801C44B4 (--R_lambda_96b80b52dbd06b310b78a9a4e20045d6_@@QEBAJXZ.c)
 * Callees:
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801C4460 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_7b8387b4428f8bed5571135741aa7adf_,_lambda_41bdaad4e3f41ea870d340569bb01137_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // edi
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
