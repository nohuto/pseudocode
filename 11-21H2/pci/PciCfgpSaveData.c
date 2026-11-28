/*
 * XREFs of PciCfgpSaveData @ 0x1C0007430
 * Callers:
 *     PciCfgAccessLog @ 0x1C00055A0 (PciCfgAccessLog.c)
 *     PciWriteConfigRaw @ 0x1C0005D10 (PciWriteConfigRaw.c)
 *     PciCfgUpdateAccessLog @ 0x1C001B35C (PciCfgUpdateAccessLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCfgpSaveData(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1 & 0xFFFFFFFB;
  *a1 = v2;
  if ( a2 )
  {
    result = *a2;
    *a1 = v2 | 4;
    a1[4] = result;
  }
  return result;
}
