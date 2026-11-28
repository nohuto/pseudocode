/*
 * XREFs of ?count@?$bitset@$0L@@std@@QEBA_KXZ @ 0x1800D6C18
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CEDE8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180292F10 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<11>::count(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // r8
  __int64 result; // rax

  v1 = a1 + 4;
  result = 0LL;
  while ( a1 != v1 )
    result += byte_180398B80[*a1++];
  return result;
}
