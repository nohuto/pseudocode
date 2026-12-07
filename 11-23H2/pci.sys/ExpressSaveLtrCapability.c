/*
 * XREFs of ExpressSaveLtrCapability
 * Callers:
 *     ExpressInitializeLtrValue
 *     ExpressSavePortRegisters
 * Callees:
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressSaveLtrCapability(__int64 a1, unsigned __int8 *a2, char a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 1814) = 1;
    *(_QWORD *)(a1 + 1816) = *(_QWORD *)a2;
  }
  else
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 1812), 8u);
  }
  return 0LL;
}
