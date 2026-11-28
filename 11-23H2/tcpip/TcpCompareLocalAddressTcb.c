/*
 * XREFs of TcpCompareLocalAddressTcb @ 0x1C0148760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall TcpCompareLocalAddressTcb(__int64 a1, const void *a2, unsigned int a3)
{
  return RtlCompareMemory(a2, **(const void ***)(**(_QWORD **)(a1 + 24) + 16LL), a3) == a3;
}
