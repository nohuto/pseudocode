/*
 * XREFs of HvlRegisterLogicalProcessorFrequency
 * Callers:
 *     PpmScaleIdleStateValues
 * Callees:
 *     HvlpSetPowerProperty
 *     memset
 */

__int64 __fastcall HvlRegisterLogicalProcessorFrequency(int a1, int a2)
{
  _OWORD v5[26]; // [rsp+20h] [rbp-1A8h] BYREF

  memset(v5, 0, 0x194uLL);
  LODWORD(v5[0]) = 2;
  DWORD2(v5[0]) = a1;
  LODWORD(v5[1]) = a2;
  return HvlpSetPowerProperty(v5);
}
