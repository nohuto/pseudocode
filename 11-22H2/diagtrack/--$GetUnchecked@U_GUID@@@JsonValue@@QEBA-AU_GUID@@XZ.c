/*
 * XREFs of ??$GetUnchecked@U_GUID@@@JsonValue@@QEBA?AU_GUID@@XZ @ 0x1800E57E4
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

_OWORD *__fastcall JsonValue::GetUnchecked<_GUID>(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // [rsp+0h] [rbp-28h]

  if ( *(_DWORD *)(a1 + 8) == 16 )
    v3 = *(_OWORD *)(a1 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2));
  else
    v3 = 0LL;
  result = a2;
  *a2 = v3;
  return result;
}
