/*
 * XREFs of HaliPciInterfaceWriteConfig
 * Callers:
 *     <none>
 * Callees:
 *     HalpPCIConfig
 */

__int64 __fastcall HaliPciInterfaceWriteConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        unsigned int a6)
{
  HalpPCIConfig((ULONG_PTR *)(a2 >> 8), a2, a3, a4, a5, a6, 1);
  return a6;
}
