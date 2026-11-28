/*
 * XREFs of ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18010C3D4
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18010C38C (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 * Callees:
 *     ?_Get_bits@?$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ @ 0x18010C46C (-_Get_bits@-$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ.c)
 */

__int64 __fastcall std::_Rng_from_urng<unsigned long,std::random_device>::operator()(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebp
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rcx

  v3 = a2 - 1;
  do
  {
    v5 = 0;
    v6 = 0;
    if ( v3 )
    {
      LOBYTE(v7) = *(_QWORD *)(a1 + 8) - 1;
      do
      {
        v5 = std::_Rng_from_urng<unsigned int,std::random_device>::_Get_bits(a1) | (2 * (v5 << v7));
        v7 = *(_QWORD *)(a1 + 8) - 1LL;
        v6 = *(_DWORD *)(a1 + 16) | (2 * (v6 << v7));
      }
      while ( v6 < v3 );
    }
  }
  while ( v5 / a2 >= v6 / a2 && v6 % a2 != v3 );
  return v5 % a2;
}
