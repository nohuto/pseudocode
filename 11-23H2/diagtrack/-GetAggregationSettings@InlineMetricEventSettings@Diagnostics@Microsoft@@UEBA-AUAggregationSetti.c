/*
 * XREFs of ?GetAggregationSettings@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBA?AUAggregationSettings@23@XZ @ 0x18027F2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::InlineMetricEventSettings::GetAggregationSettings(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  result = a2;
  *(_DWORD *)(a2 + 4) = -1;
  return result;
}
