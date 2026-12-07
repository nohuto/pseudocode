/*
 * XREFs of LdrpGenRandom
 * Callers:
 *     AvrfMiniLoadDll
 *     InitSecurityCookie
 *     LdrpProcessMappedModule
 * Callees:
 *     RtlIsProcessorFeaturePresent
 */

__int64 LdrpGenRandom()
{
  int v0; // ecx

  if ( !RtlIsProcessorFeaturePresent(0x1Cu) )
  {
    return 0LL;
  }
  v0 = 0;
  while ( 1 )
  {
    __asm { rdrand  r8 }
    if ( _CF )
    {
      break;
    }
    if ( (unsigned int)++v0 >= 0xA )
    {
      return 0LL;
    }
  }
  return _R8;
}
