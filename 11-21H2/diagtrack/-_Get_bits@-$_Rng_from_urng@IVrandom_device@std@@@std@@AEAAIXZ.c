/*
 * XREFs of ?_Get_bits@?$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ @ 0x18014F1A0
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18014F158 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18014F1C8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     ??$_Eval@Vrandom_device@std@@@?$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z @ 0x180190FE4 (--$_Eval@Vrandom_device@std@@@-$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18021C9EC (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18026074C (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall std::_Rng_from_urng<unsigned int,std::random_device>::_Get_bits(__int64 a1)
{
  unsigned int result; // eax

  do
    result = std::_Random_device();
  while ( result > *(_DWORD *)(a1 + 16) );
  return result;
}
