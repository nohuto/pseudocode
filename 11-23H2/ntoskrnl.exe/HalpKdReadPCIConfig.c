/*
 * XREFs of HalpKdReadPCIConfig
 * Callers:
 *     <none>
 * Callees:
 *     HaliPciInterfaceReadConfig
 */

__int64 __fastcall HalpKdReadPCIConfig(unsigned int a1, unsigned int a2, _WORD *a3, unsigned int a4, unsigned int a5)
{
  return HaliPciInterfaceReadConfig(0LL, a1, a2, a3, a4, a5);
}
