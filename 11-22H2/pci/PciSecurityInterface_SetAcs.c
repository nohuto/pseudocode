/*
 * XREFs of PciSecurityInterface_SetAcs @ 0x1C0075D00
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationConfigureAcs @ 0x1C007BE40 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciSecurityInterface_SetAcs(__int64 a1, __int64 a2, __int64 a3)
{
  PciVirtualizationConfigureAcs(a1, a2, a3);
  return 0LL;
}
