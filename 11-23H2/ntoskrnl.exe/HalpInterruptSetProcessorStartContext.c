/*
 * XREFs of HalpInterruptSetProcessorStartContext
 * Callers:
 *     HalpInterruptStartProcessor
 *     HalpSetupRealModeResume
 * Callees:
 *     KeForceEnableNx
 *     memmove
 */

__int64 __fastcall HalpInterruptSetProcessorStartContext(__int64 a1, const void *a2, char a3)
{
  int v4; // ecx

  if ( a2 )
  {
    memmove((char *)HalpInterruptGlobalStartupBlock + 144, a2, 0x5C0uLL);
  }
  v4 = KeForceEnableNx() != 0;
  if ( HalpInterruptProcessorHidden )
  {
    v4 |= 4u;
  }
  *((_DWORD *)HalpInterruptGlobalStartupBlock + 2) = v4;
  if ( a3 )
  {
    *((_QWORD *)HalpInterruptGlobalStartupBlock + 11) = HalpBlkTiledMemoryMapPa;
  }
  else
  {
    *((_QWORD *)HalpInterruptGlobalStartupBlock + 11) = (unsigned int)dword_140C6209C;
  }
  return 0LL;
}
