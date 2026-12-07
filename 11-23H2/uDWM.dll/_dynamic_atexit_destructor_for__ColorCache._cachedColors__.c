/*
 * XREFs of _dynamic_atexit_destructor_for__ColorCache::_cachedColors__
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAllElements@?$CGenericTableMap@W4IMMERSIVE_COLOR_TYPE@@UColorData@ColorCache@@@@QEAAXXZ
 */

PVOID dynamic_atexit_destructor_for__ColorCache::_cachedColors__()
{
  return CGenericTableMap<enum IMMERSIVE_COLOR_TYPE,ColorCache::ColorData>::RemoveAllElements(&ColorCache::_cachedColors);
}
