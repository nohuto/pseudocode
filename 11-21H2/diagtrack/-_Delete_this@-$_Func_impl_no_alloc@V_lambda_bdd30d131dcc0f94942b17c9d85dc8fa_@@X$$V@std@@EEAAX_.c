/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_bdd30d131dcc0f94942b17c9d85dc8fa_@@X$$V@std@@EEAAX_N@Z @ 0x18016A720
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_bdd30d131dcc0f94942b17c9d85dc8fa_,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<8,0>(a1, 0x20uLL);
}
