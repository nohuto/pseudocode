/*
 * XREFs of ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688
 * Callers:
 *     ??$AtomicUpdate@V_lambda_7b8387b4428f8bed5571135741aa7adf_@@V_lambda_41bdaad4e3f41ea870d340569bb01137_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7b8387b4428f8bed5571135741aa7adf_@@AEBV_lambda_41bdaad4e3f41ea870d340569bb01137_@@@Z @ 0x1801A711C (--$AtomicUpdate@V_lambda_7b8387b4428f8bed5571135741aa7adf_@@V_lambda_41bdaad4e3f41ea870d340569bb.c)
 *     ??R_lambda_96b80b52dbd06b310b78a9a4e20045d6_@@QEBAJXZ @ 0x1801A86DC (--R_lambda_96b80b52dbd06b310b78a9a4e20045d6_@@QEBAJXZ.c)
 *     ??$AtomicUpdate@V_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@V_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@AEBV_lambda_e9cfd0f89f2908104bcca43ddcd8f92d_@@@Z @ 0x1801C7D6C (--$AtomicUpdate@V_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@V_lambda_e9cfd0f89f2908104bcca43ddcd.c)
 *     ??R_lambda_0f3ccd41274083e248771720405f84b9_@@QEBAJXZ @ 0x1801C8DA0 (--R_lambda_0f3ccd41274083e248771720405f84b9_@@QEBAJXZ.c)
 *     ??$AtomicUpdate@V_lambda_388f42838da723b9a0b708bec497da73_@@V_lambda_a3eb239a0abb5d874176620ccf7900e8_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_388f42838da723b9a0b708bec497da73_@@AEBV_lambda_a3eb239a0abb5d874176620ccf7900e8_@@@Z @ 0x1803375E8 (--$AtomicUpdate@V_lambda_388f42838da723b9a0b708bec497da73_@@V_lambda_a3eb239a0abb5d874176620ccf7.c)
 *     ??$AtomicUpdate@V_lambda_867d54167eb2c2db086d6459d01b31a4_@@V_lambda_03163ad15d62c69bb173ac50ef464eb2_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_867d54167eb2c2db086d6459d01b31a4_@@AEBV_lambda_03163ad15d62c69bb173ac50ef464eb2_@@@Z @ 0x180337658 (--$AtomicUpdate@V_lambda_867d54167eb2c2db086d6459d01b31a4_@@V_lambda_03163ad15d62c69bb173ac50ef4.c)
 *     ??R_lambda_514ab9809ba598ce54b7a29a410cd1f3_@@QEBAJXZ @ 0x180339F64 (--R_lambda_514ab9809ba598ce54b7a29a410cd1f3_@@QEBAJXZ.c)
 *     ??R_lambda_aacb844a0aa2859c8441df51c8eed98e_@@QEBAJXZ @ 0x18033A0B4 (--R_lambda_aacb844a0aa2859c8441df51c8eed98e_@@QEBAJXZ.c)
 *     ??$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_0f97851211e14da811b001cf620a8457_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x1803CF738 (--$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984.c)
 *     ??R_lambda_5559b755aeaa184cec8bb919ac105ce7_@@QEBAJXZ @ 0x1803D1E30 (--R_lambda_5559b755aeaa184cec8bb919ac105ce7_@@QEBAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_7a20a6bc5846f124dfbaaf85794744e2_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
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
