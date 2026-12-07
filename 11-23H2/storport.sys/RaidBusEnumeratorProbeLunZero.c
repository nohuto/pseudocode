/*
 * XREFs of RaidBusEnumeratorProbeLunZero
 * Callers:
 *     RaidBusEnumeratorGetLunList
 * Callees:
 *     memset_0
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorReleaseUnit
 */

int __fastcall RaidBusEnumeratorProbeLunZero(__int64 *a1, int a2)
{
  int result; // eax
  char v5; // [rsp+28h] [rbp-70h]
  _BYTE v6[104]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(v6, 0, 0x60uLL);
  result = RaidBusEnumeratorGetUnit(a1, a2, (__int64)v6);
  if ( result >= 0 )
  {
    RaidBusEnumeratorGenericInquiry((__int64)&RaidEnumProbeLunZeroCallback, a1, a2, (__int64)v6, 0x24u, v5);
    RaidBusEnumeratorReleaseUnit(a1, (__int64)v6);
    return v6[93] == 0 ? 0xC000000E : 0;
  }
  return result;
}
