/*
 * XREFs of ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x1800D33AC
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18011ACD2 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803F4C28 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?IsFeatureVelocityEnabled@@YA_NK@Z @ 0x1800D33E0 (-IsFeatureVelocityEnabled@@YA_NK@Z.c)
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
