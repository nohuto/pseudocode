/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_ @ 0x1800E25B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _anonymous_namespace_::FodProgressHandler::_FodProgressHandler @ 0x1800E2448 (_anonymous_namespace_--FodProgressHandler--_FodProgressHandler.c)
 */

void *__fastcall anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_(void *Block, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  anonymous_namespace_::FodProgressHandler::_FodProgressHandler((__int64)Block, a2);
  if ( (v2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
