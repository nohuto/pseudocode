/*
 * XREFs of ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180163F58
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1800594C4 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DB466 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?IsFeatureVelocityEnabled@@YA_NK@Z @ 0x180163F8C (-IsFeatureVelocityEnabled@@YA_NK@Z.c)
 */

__int64 __fastcall CDUIResourceManager::GetResourceId(CDUIResourceManager *this)
{
  __int64 result; // rax

  result = *((unsigned int *)this + 5);
  if ( !(_DWORD)result )
  {
    if ( IsFeatureVelocityEnabled(*((_DWORD *)this + 8)) )
      result = *((unsigned int *)this + 6);
    else
      result = *((unsigned int *)this + 7);
    *((_DWORD *)this + 5) = result;
  }
  return result;
}
