/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_ @ 0x180082C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     _anonymous_namespace_::FodProgressHandler::_FodProgressHandler @ 0x180082B0C (_anonymous_namespace_--FodProgressHandler--_FodProgressHandler.c)
 */

void *__fastcall anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_(void *Block, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  anonymous_namespace_::FodProgressHandler::_FodProgressHandler((__int64)Block, a2);
  if ( (v2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
