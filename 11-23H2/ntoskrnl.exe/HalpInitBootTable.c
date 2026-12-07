/*
 * XREFs of HalpInitBootTable
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpAcpiGetTable
 *     HalReadBootRegister
 *     HalWriteBootRegister
 */

void (*__fastcall HalpInitBootTable(__int64 a1))()
{
  char *Table; // rax
  void (*result)(); // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  Table = HalpAcpiGetTable(a1, 1414483778, 0LL, 0LL);
  HalpSimpleBootFlagTable = (__int64)Table;
  if ( Table && *((_DWORD *)Table + 1) >= 0x28u && (unsigned __int8)Table[36] > 9u )
  {
    if ( !(unsigned int)HalReadBootRegister((__int64)&v3) && (v3 & 1) == 0 )
    {
      HalWriteBootRegister(v3 | 1);
    }
  }
  else
  {
    HalpSimpleBootFlagTable = 0LL;
  }
  result = HalpEndOfBoot;
  off_140C02178[0] = (__int64 (__fastcall *)())HalpEndOfBoot;
  return result;
}
