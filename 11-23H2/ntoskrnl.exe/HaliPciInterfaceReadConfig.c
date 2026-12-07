/*
 * XREFs of HaliPciInterfaceReadConfig
 * Callers:
 *     HaliHandlePCIConfigSpaceAccess
 *     HalpKdReadPCIConfig
 * Callees:
 *     HalpPCIConfig
 */

__int64 __fastcall HaliPciInterfaceReadConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned __int8 v7; // di

  v7 = a2;
  HalpPCIConfig((ULONG_PTR *)(a2 >> 8), a2, a3, a4, a5, a6, 0);
  if ( a6 >= 2 && *a4 != 0xFFFF && v7 > (unsigned int)HalpMaxPciBus )
  {
    HalpMaxPciBus = v7;
  }
  return a6;
}
