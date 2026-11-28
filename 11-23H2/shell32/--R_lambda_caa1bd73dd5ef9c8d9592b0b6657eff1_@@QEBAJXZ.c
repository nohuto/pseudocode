/*
 * XREFs of ??R_lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_@@QEBAJXZ @ 0x1805B7C90
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1805B9A50 (-MoveNext@-$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemC.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$AtomicUpdate@V_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@V_lambda_2ce2af5873ad9200971915de596a39f6_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@AEBV_lambda_2ce2af5873ad9200971915de596a39f6_@@@Z @ 0x1805B66C8 (--$AtomicUpdate@V_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@V_lambda_2ce2af5873ad9200971915de596.c)
 *     ??R_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@QEBAJIPEAI@Z @ 0x1805B7BBC (--R_lambda_38d40228f4e3d4e805a5f2475cd3a98d_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall _lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_::operator()(__int64 *a1)
{
  bool v1; // zf
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a1;
  v1 = *(_BYTE *)(v4 + 56) == 0;
  v3[0] = a1[1];
  v3[1] = &v4;
  if ( v1 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_38d40228f4e3d4e805a5f2475cd3a98d_,_lambda_2ce2af5873ad9200971915de596a39f6_>(
             (volatile signed __int32 *)(v4 + 40),
             (__int64)v3,
             (_BYTE ***)a1[2]);
  else
    return _lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator()((__int64)v3, *(_DWORD *)(v4 + 40), (_DWORD *)(v4 + 40));
}
