/*
 * XREFs of HalpCreateInterrupt
 * Callers:
 *     HalpInterruptSetIdtEntry
 * Callees:
 *     HalpAllocateKInterrupt
 *     KeBugCheckEx
 *     KeConnectInterruptForHal
 *     KeInitializeInterrupt
 */

char *__fastcall HalpCreateInterrupt(__int64 (__fastcall *a1)(), int a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int Number; // ebp
  char *KInterrupt; // rbx
  __int64 v11; // [rsp+60h] [rbp-18h]

  Number = KeGetPcr()->Prcb.Number;
  KInterrupt = HalpAllocateKInterrupt(Number, a2);
  if ( !KInterrupt )
  {
    KeBugCheckEx(0xACu, 0x120uLL, 3uLL, (ULONG_PTR)"minkernel\\hals\\lib\\interrupts\\common\\kintrupt.c", 0x190uLL);
  }
  LOBYTE(v11) = 0;
  KeInitializeInterrupt(KInterrupt, a1, 0LL, 0LL, 0, a5, a2, a3, a3, 1, 0, Number, v11);
  KeConnectInterruptForHal((__int64)KInterrupt);
  return KInterrupt;
}
