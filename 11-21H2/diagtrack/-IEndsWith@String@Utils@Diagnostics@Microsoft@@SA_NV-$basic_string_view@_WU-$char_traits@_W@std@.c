/*
 * XREFs of ?IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180274974
 * Callers:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18008A8F8 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?ReceiveSetting@PiiScrubberManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180274DC0 (-ReceiveSetting@PiiScrubberManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::IEndsWith(_QWORD *a1, __int128 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8
  __int128 v5; // xmm0
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = a1[1];
  v3 = *((_QWORD *)a2 + 1);
  if ( v2 < v3 )
    return 0;
  v5 = *a2;
  a1[1] = v3;
  v6 = v5;
  *a1 += 2 * (v2 - v3);
  *(_OWORD *)v7 = *(_OWORD *)a1;
  return (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v7, (__int64 *)&v6) == 0;
}
