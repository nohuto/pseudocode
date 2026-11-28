/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Delete_this @ 0x1801143E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_ @ 0x180105BE0 (_lambda_8ab5dffe7a8360ea47c05a6ba7727371_--__lambda_8ab5dffe7a8360ea47c05a6ba7727371_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Delete_this(
        void *Block,
        char a2)
{
  lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_((__int64)Block + 8);
  if ( a2 )
    operator delete(Block);
}
