/*
 * XREFs of ??0CMILResourceCacheIndexManager@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_ResourceCacheIndexManager__
 * Callees:
 *     ?Init@CCriticalSection@@QEAAJXZ
 */

CMILResourceCacheIndexManager *__fastcall CMILResourceCacheIndexManager::CMILResourceCacheIndexManager(
        CMILResourceCacheIndexManager *this)
{
  byte_180148488 = 0;
  if ( (int)CCriticalSection::Init(&g_ResourceCacheIndexManager) >= 0 )
  {
    BitMapBuffer = 0;
    RtlInitializeBitMap(&BitMapHeader, &BitMapBuffer, 0x20u);
    RtlSetBits(&BitMapHeader, 0, 1u);
  }
  return (CMILResourceCacheIndexManager *)&g_ResourceCacheIndexManager;
}
