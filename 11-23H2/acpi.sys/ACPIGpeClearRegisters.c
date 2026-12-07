/*
 * XREFs of ACPIGpeClearRegisters
 * Callers:
 *     ACPIEnableInitializeACPI
 *     ACPIGpeClearEventMasks
 *     ACPILoadProcessFADT
 * Callees:
 *     ACPIReadGpeStatusRegister
 *     ACPIWriteGpeStatusRegister
 */

void *ACPIGpeClearRegisters()
{
  void *result; // rax
  __int64 i; // rbx
  char v2; // al

  result = AcpiInformation;
  for ( i = 0LL; (unsigned int)i < *((unsigned __int16 *)AcpiInformation + 51); i = (unsigned int)(i + 1) )
  {
    v2 = ACPIReadGpeStatusRegister(i);
    ACPIWriteGpeStatusRegister(i, v2 & (*((_BYTE *)GpeEnable + i) | *((_BYTE *)GpeWakeEnable + i)));
    result = AcpiInformation;
  }
  return result;
}
