/*
 * XREFs of ?LogAecEffectPolicyInsertion@@YAXPEBU_tlgProvider_t@@AEBU_AEC_POLICY_RESULTS@@PEBGU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_cafd355bc8518bdbec11f1f0c823a855_::operator()
 * Callees:
 *     ??$LogAecEffectPolicy@$07@@YAXPEBU_tlgProvider_t@@AEBU_AEC_POLICY_RESULTS@@PEBGU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ??$LogAecEffectPolicy@$0EAAAAAAAAAAI@@@YAXPEBU_tlgProvider_t@@AEBU_AEC_POLICY_RESULTS@@PEBGU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 */

void __fastcall LogAecEffectPolicyInsertion(
        const struct _tlgProvider_t *a1,
        const struct _AEC_POLICY_RESULTS *a2,
        const unsigned __int16 *a3,
        struct _GUID *a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5)
{
  bool v5; // zf
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v5 = *((_DWORD *)a2 + 15) == 4;
  v6 = (__int128)*a4;
  if ( v5 )
  {
    LogAecEffectPolicy<8>(a1, (__int64)a2, (__int64)a3, (__int64)&v6, a5);
  }
  else
  {
    LogAecEffectPolicy<70368744177672>(a1, (__int64)a2, (__int64)a3, (__int64)&v6, a5);
  }
}
