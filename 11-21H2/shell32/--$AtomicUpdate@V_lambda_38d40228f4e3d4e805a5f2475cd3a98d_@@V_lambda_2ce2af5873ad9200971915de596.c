/*
 * XREFs of ??$AtomicUpdate@V_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@V_lambda_2ce2af5873ad9200971915de596a39f6_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@AEBV_lambda_2ce2af5873ad9200971915de596a39f6_@@@Z @ 0x18051F04C
 * Callers:
 *     ??R_lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_@@QEBAJXZ @ 0x180520520 (--R_lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_@@QEBAJXZ.c)
 * Callees:
 *     ??R_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@QEBAJIPEAI@Z @ 0x18052044C (--R_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_38d40228f4e3d4e805a5f2475cd3a98d_,_lambda_2ce2af5873ad9200971915de596a39f6_>(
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
    v7 = _lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator()(a2, v3, &v11);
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
