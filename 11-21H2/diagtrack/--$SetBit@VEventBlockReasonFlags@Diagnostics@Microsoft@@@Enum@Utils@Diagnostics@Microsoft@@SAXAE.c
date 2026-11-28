/*
 * XREFs of ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$09@std@@VEventBlockReasonFlags@23@@Z @ 0x18013F3B4
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$09@6@@Z @ 0x18008FE4C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(
        __int64 a1,
        unsigned int a2)
{
  char result; // al

  if ( a2 >= 0xAuLL )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x18013F3F3LL);
  }
  result = a2 & 0x1F;
  *(_DWORD *)(a1 + 4 * ((unsigned __int64)a2 >> 5)) |= 1 << (a2 & 0x1F);
  return result;
}
