/*
 * XREFs of HvlSetLogicalProcessorHwpRequest
 * Callers:
 *     <none>
 * Callees:
 *     HvlpSetPowerProperty
 *     memset
 */

__int64 __fastcall HvlSetLogicalProcessorHwpRequest(int a1, __int64 a2)
{
  _OWORD v5[26]; // [rsp+20h] [rbp-1A8h] BYREF

  memset(v5, 0, 0x194uLL);
  LODWORD(v5[0]) = 6;
  DWORD2(v5[0]) = a1;
  *(_QWORD *)&v5[1] = a2;
  return HvlpSetPowerProperty(v5);
}
