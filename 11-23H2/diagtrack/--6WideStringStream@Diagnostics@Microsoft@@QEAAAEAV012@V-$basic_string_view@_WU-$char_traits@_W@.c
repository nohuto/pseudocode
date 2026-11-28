/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18011A990
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x1800882AC (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180283370 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(
        __int16 *a1,
        __m128i *a2,
        __int64 a3,
        const char *a4)
{
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a2;
  return Microsoft::Diagnostics::WideStringStream::AppendString(a1, &v5, a3, a4);
}
