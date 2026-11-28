/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_::_Delete_this @ 0x180114420
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_::_Delete_this(
        HSTRING *Block,
        char a2)
{
  WindowsDeleteString(Block[2]);
  Block[2] = 0LL;
  if ( a2 )
    operator delete(Block);
}
