/*
 * XREFs of ExpressSaveTphStEntries @ 0x1C00298C0
 * Callers:
 *     ExpressSaveTphRequesterCapability @ 0x1C0029738 (ExpressSaveTphRequesterCapability.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     ExpressAllocTphStEntries @ 0x1C0029500 (ExpressAllocTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphStEntries(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned __int8 *v4; // rdx

  v2 = 64;
  if ( a2 <= 0x40 )
    v2 = a2;
  ExpressAllocTphStEntries(a1, v2);
  v4 = *(unsigned __int8 **)(a1 + 1800);
  if ( !v4 )
    return 3221225626LL;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v4, *(unsigned __int16 *)(a1 + 1782) + 12, 2 * v2);
  return 0LL;
}
