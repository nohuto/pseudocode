/*
 * XREFs of HalpReadPCIConfig
 * Callers:
 *     HalMcUpdateReadPCIConfig
 *     HalpGetPCIData
 *     HalpSetPCIData
 *     HalpValidPCISlot
 * Callees:
 *     HalpPCIConfig
 *     HalpValidPCISlot
 *     memset
 */

__int64 __fastcall HalpReadPCIConfig(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        unsigned int Size)
{
  unsigned __int8 v8; // bp
  unsigned __int16 v9; // r14

  v8 = a2;
  v9 = a1;
  if ( HalpValidPCISlot(a1, a2, a3) )
  {
    HalpPCIConfig((ULONG_PTR *)v9, v8, a3, a4, a5, Size, 0);
    return Size;
  }
  else
  {
    memset(a4, 255, Size);
    return 0LL;
  }
}
