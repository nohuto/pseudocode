/*
 * XREFs of ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18011ACBA
 * Callers:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18011ABFA (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803F4C28 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct CDUIResourceManager::REFCOUNTEDPARSER *__fastcall CDUIResourceManager::_GetRefCountedParserForThread(
        CDUIResourceManager *this)
{
  DWORD v1; // ecx

  v1 = *((_DWORD *)this + 4);
  if ( v1 == -1 )
    return 0LL;
  else
    return (struct CDUIResourceManager::REFCOUNTEDPARSER *)TlsGetValue_0(v1);
}
