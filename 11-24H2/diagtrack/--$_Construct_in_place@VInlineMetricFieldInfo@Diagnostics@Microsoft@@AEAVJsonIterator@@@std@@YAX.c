/*
 * XREFs of ??$_Construct_in_place@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YAXAEAVInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@Z @ 0x1802B9E9C
 * Callers:
 *     ??$make_shared@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineMetricFieldInfo@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802BA888 (--$make_shared@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA-AV-$shar.c)
 * Callees:
 *     ??0InlineMetricFieldInfo@Diagnostics@Microsoft@@QEAA@VJsonConstIterator@@@Z @ 0x1802BACA4 (--0InlineMetricFieldInfo@Diagnostics@Microsoft@@QEAA@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::InlineMetricFieldInfo,JsonIterator &>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  return Microsoft::Diagnostics::InlineMetricFieldInfo::InlineMetricFieldInfo(a1, &v3);
}
