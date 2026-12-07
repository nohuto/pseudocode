/*
 * XREFs of HvlSetPlatformIdleState
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpSetPowerProperty
 *     memset
 */

__int64 __fastcall HvlSetPlatformIdleState(int a1)
{
  unsigned int Number; // ecx
  _OWORD v4[26]; // [rsp+20h] [rbp-1A8h] BYREF

  memset(v4, 0, 0x194uLL);
  Number = KeGetPcr()->Prcb.Number;
  LODWORD(v4[0]) = 3;
  DWORD2(v4[0]) = HvlGetLpIndexFromProcessorIndex(Number);
  LODWORD(v4[1]) = a1;
  return HvlpSetPowerProperty(v4);
}
