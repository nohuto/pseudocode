/*
 * XREFs of ?_Get_all_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ @ 0x180154878
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180154814 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 * Callees:
 *     ?_Get_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x1802B5F40 (-_Get_bits@-$_Rng_from_urng@_KVrandom_device@std@@@std@@AEAA_KXZ.c)
 */

__int64 __fastcall std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_all_bits(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  unsigned __int64 i; // rsi

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0LL;
  for ( i = 0LL; i < 0x40; i += v1 )
  {
    v2 = std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_bits(a1) | (2 * (v2 << ((unsigned __int8)v1 - 1)));
    v1 = *(_QWORD *)(a1 + 8);
  }
  return v2;
}
