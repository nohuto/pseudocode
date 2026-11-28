/*
 * XREFs of free @ 0x18005EB5C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 *     ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x1802D9740 (ATL--_dynamic_atexit_destructor_for___AtlWinModule__.c)
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1802DA400 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
