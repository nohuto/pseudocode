/*
 * XREFs of ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180164448
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18003771C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DB8D6 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?IsFeatureVelocityEnabled@@YA_NK@Z @ 0x18016447C (-IsFeatureVelocityEnabled@@YA_NK@Z.c)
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
