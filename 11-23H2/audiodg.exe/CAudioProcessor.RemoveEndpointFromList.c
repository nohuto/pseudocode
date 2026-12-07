/*
 * XREFs of ?RemoveEndpointFromList@CAudioProcessor@@AEAAJAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAUIAudioEndpoint@@@Z
 * Callers:
 *     ?DetachEndpointFromConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 * Callees:
 *     ?RemoveAt@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXPEAU__POSITION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioProcessor::RemoveEndpointFromList(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rbx
  __int64 *v6; // rdx

  v3 = (__int64 *)*a2;
  while ( v3 )
  {
    v5 = v3[2];
    v6 = v3;
    v3 = (__int64 *)*v3;
    if ( *(_QWORD *)(v5 + 112) == a3 )
    {
      ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(a2, v6);
      (**(void (__fastcall ***)(__int64, __int64))v5)(v5, 1LL);
      return 0LL;
    }
  }
  return 2289827866LL;
}
