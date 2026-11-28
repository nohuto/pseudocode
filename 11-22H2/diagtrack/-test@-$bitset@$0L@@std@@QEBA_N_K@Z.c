/*
 * XREFs of ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x1801D01E8
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CEDE8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?_Xran@?$bitset@$0EA@@std@@AEBAXXZ @ 0x1801ACA0C (-_Xran@-$bitset@$0EA@@std@@AEBAXXZ.c)
 */

unsigned __int8 __fastcall std::bitset<11>::test(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax

  if ( a2 >= 0xB )
  {
    std::bitset<64>::_Xran();
    JUMPOUT(0x1801D0215LL);
  }
  v2 = *(_DWORD *)(a1 + 4 * (a2 >> 5));
  return _bittest(&v2, a2 & 0x1F);
}
