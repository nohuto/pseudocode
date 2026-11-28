/*
 * XREFs of ??R_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@QEBAJIPEAI@Z @ 0x1805B7BBC
 * Callers:
 *     ??$AtomicUpdate@V_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@V_lambda_2ce2af5873ad9200971915de596a39f6_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@AEBV_lambda_2ce2af5873ad9200971915de596a39f6_@@@Z @ 0x1805B66C8 (--$AtomicUpdate@V_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@V_lambda_2ce2af5873ad9200971915de596.c)
 *     ??R_lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_@@QEBAJXZ @ 0x1805B7C90 (--R_lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_@@QEBAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  bool **v3; // r9
  __int64 *v4; // rax
  __int64 v5; // rcx

  v3 = *(bool ***)a1;
  ***(_BYTE ***)a1 = 0;
  v4 = *(__int64 **)(a1 + 8);
  v5 = *v4;
  if ( a2 >= *(_DWORD *)(*v4 + 44) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    **v3 = a2 + 1 < *(_DWORD *)(v5 + 44);
    return 0LL;
  }
}
