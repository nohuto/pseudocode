/*
 * XREFs of HalpCheckPowerButton
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiPmRegisterRead
 *     HalpShutdown
 *     InbvCheckDisplayOwnership
 */

void HalpCheckPowerButton()
{
  __int16 v0; // bx
  __int16 v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( (LODWORD(KiBugCheckData[0]) || InbvCheckDisplayOwnership()) && HalpShutdownContext && PmRegisters[0] )
  {
    HalpAcpiPmRegisterRead(0, 0, (__int64)&v1, 2u, 0LL);
    v0 = v1;
    if ( byte_140C605F0 )
    {
      HalpAcpiPmRegisterRead(3, 0, (__int64)&v1, 2u, 0LL);
      v0 |= v1;
    }
    if ( (v0 & 0x8100) == 0x100 )
    {
      HalpShutdown();
    }
  }
}
