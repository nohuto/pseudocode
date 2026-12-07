/*
 * XREFs of HalpPciAccessMmConfigSpace
 * Callers:
 *     HalpPCIConfig
 * Callees:
 *     HalpPciCheckAmdK8
 *     HalpPciGetMmConfigPhysicalAddress
 *     HalpPciMapMmConfigPhysicalAddress
 *     HalpPCIPerformConfigAccess
 */

char __fastcall HalpPciAccessMmConfigSpace(__int16 a1, char a2, char a3, __int64 a4, unsigned int a5, int a6, int a7)
{
  unsigned __int8 v10; // r11
  __int64 MmConfigPhysicalAddress; // rax
  unsigned __int64 v12; // rax
  __int64 (__fastcall **v13)(); // rcx
  signed __int32 v15[8]; // [rsp+0h] [rbp-38h] BYREF
  int v16; // [rsp+20h] [rbp-18h]

  if ( a5 + a6 > 0x1000 )
  {
    return 0;
  }
  if ( HalpPciCheckAmdK8(a1, a2, a3) )
  {
    return 0;
  }
  MmConfigPhysicalAddress = HalpPciGetMmConfigPhysicalAddress(a1, a2, v10);
  if ( !MmConfigPhysicalAddress )
  {
    return 0;
  }
  v12 = HalpPciMapMmConfigPhysicalAddress(MmConfigPhysicalAddress);
  v13 = &HalpPciMmConfigReadHandlers;
  v16 = a6;
  if ( a7 )
  {
    v13 = &HalpPciMmConfigWriteHandlers;
  }
  HalpPCIPerformConfigAccess((__int64)v13, v12, a4, a5, v16);
  _InterlockedOr(v15, 0);
  return 1;
}
