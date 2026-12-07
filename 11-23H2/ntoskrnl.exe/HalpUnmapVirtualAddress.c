/*
 * XREFs of HalpUnmapVirtualAddress
 * Callers:
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 *     HalpAcpiIsCachedTableCompromised
 *     HalpAcpiTableCacheInit
 *     HalpCheckLowMemoryPostSleep
 *     HalpCheckLowMemoryPreSleep
 *     HalpHpetDiscover
 *     HalpIvtProcessDrhdEntry
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalUnmapIoSpace
 *     WdHwDestroyHardwareRegister
 * Callees:
 *     HalpFlushTLB
 */

char *__fastcall HalpUnmapVirtualAddress(unsigned __int64 a1, unsigned int a2, char a3)
{
  char *result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rcx

  result = (char *)((unsigned __int64)a2 << 12);
  v5 = (unsigned __int64)&result[a1 - 1];
  v6 = a2;
  if ( a1 >= HalpOriginalHeapStart && v5 >= a1 && v5 <= HalpOriginalHeapEnd )
  {
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v8 = (_QWORD *)(8 * ((v7 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL);
    result = (char *)v7;
    if ( a2 )
    {
      do
      {
        *v8 = 0LL;
        if ( a3 )
        {
          __invlpg(result);
        }
        result += 4096;
        ++v8;
        --v6;
      }
      while ( v6 );
    }
    if ( !a3 )
    {
      result = (char *)HalpFlushTLB();
    }
    if ( HalpHeapStart > v7 )
    {
      HalpHeapStart = v7;
    }
  }
  return result;
}
