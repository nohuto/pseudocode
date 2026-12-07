/*
 * XREFs of _dynamic_initializer_for__CWindowBorder::CCachedBorderBrush::s_cache__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$list@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@V?$allocator@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@2@@std@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CWindowBorder::CCachedBorderBrush::s_cache__()
{
  std::list<std::weak_ptr<CWindowBorder::CCachedBorderBrush>>::list<std::weak_ptr<CWindowBorder::CCachedBorderBrush>>();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CWindowBorder::CCachedBorderBrush::s_cache__);
}
