/*
 * XREFs of ??$SafeAddInplace@K@Math@Utils@Diagnostics@Microsoft@@SAKAEAKK@Z @ 0x1800F06B0
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180292F10 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned long>(unsigned int *a1, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1 + a2;
  if ( v2 < *a1 )
  {
    result = 0xFFFFFFFFLL;
    *a1 = -1;
  }
  else
  {
    *a1 = v2;
    return v2;
  }
  return result;
}
