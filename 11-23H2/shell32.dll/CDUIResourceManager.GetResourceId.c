/*
 * XREFs of ?GetResourceId@CDUIResourceManager@@AEAAIXZ
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?IsFeatureVelocityEnabled@@YA_NK@Z
 */

__int64 __fastcall CDUIResourceManager::GetResourceId(CDUIResourceManager *this)
{
  __int64 result; // rax

  result = *((unsigned int *)this + 5);
  if ( !(_DWORD)result )
  {
    if ( IsFeatureVelocityEnabled(*((_DWORD *)this + 8)) )
    {
      result = *((unsigned int *)this + 6);
    }
    else
    {
      result = *((unsigned int *)this + 7);
    }
    *((_DWORD *)this + 5) = result;
  }
  return result;
}
