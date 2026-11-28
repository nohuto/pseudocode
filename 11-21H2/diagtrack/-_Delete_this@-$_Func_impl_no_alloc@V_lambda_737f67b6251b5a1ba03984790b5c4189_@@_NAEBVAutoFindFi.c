/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_737f67b6251b5a1ba03984790b5c4189_@@_NAEBVAutoFindFile@@@std@@EEAAX_N@Z @ 0x1802595B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_737f67b6251b5a1ba03984790b5c4189_,bool,AutoFindFile const &>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<8,0>(a1, 0x28uLL);
}
