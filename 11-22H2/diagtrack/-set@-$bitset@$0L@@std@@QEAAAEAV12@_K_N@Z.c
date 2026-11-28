/*
 * XREFs of ?set@?$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z @ 0x1801D0198
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801CE71C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CEDE8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?_Xran@?$bitset@$0EA@@std@@AEBAXXZ @ 0x1801ACA0C (-_Xran@-$bitset@$0EA@@std@@AEBAXXZ.c)
 */

__int64 __fastcall std::bitset<11>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // r8
  int v5; // edx
  int v6; // eax
  int v7; // eax

  if ( a2 >= 0xB )
  {
    std::bitset<64>::_Xran();
    JUMPOUT(0x1801D01DELL);
  }
  v4 = a2 >> 5;
  v5 = 1 << (a2 & 0x1F);
  v6 = *(_DWORD *)(a1 + 4 * v4);
  if ( a3 )
    v7 = v5 | v6;
  else
    v7 = ~v5 & v6;
  *(_DWORD *)(a1 + 4 * v4) = v7;
  return a1;
}
