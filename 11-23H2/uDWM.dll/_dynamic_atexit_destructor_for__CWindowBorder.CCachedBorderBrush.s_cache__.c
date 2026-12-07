/*
 * XREFs of _dynamic_atexit_destructor_for__CWindowBorder::CCachedBorderBrush::s_cache__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$list@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@V?$allocator@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@2@@std@@AEAAXXZ
 */

__int64 dynamic_atexit_destructor_for__CWindowBorder::CCachedBorderBrush::s_cache__()
{
  return std::list<std::weak_ptr<CWindowBorder::CCachedBorderBrush>>::_Tidy((void **)&CWindowBorder::CCachedBorderBrush::s_cache);
}
