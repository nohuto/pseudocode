/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _anonymous_namespace_::FodProgressHandler::_FodProgressHandler
 */

void *__fastcall anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_(void *Block, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  anonymous_namespace_::FodProgressHandler::_FodProgressHandler((__int64)Block, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
