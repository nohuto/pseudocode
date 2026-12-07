/*
 * XREFs of free
 * Callers:
 *     ??3@YAXPEAX@Z
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__
 *     ATL::_dynamic_atexit_destructor_for___AtlWinModule__
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
