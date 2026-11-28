/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x180321934
 * Callers:
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801742C0 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x18017C70C (--R-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ?_Get_bits@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x18017C8F0 (-_Get_bits@-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
        __int64 a1,
        __int64 a2)
{
  __int64 bits; // rbx

  if ( a2 != -1 )
    return std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::operator()(a1, a2 + 1);
  bits = std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits();
  return (bits << 32) | std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits();
}
