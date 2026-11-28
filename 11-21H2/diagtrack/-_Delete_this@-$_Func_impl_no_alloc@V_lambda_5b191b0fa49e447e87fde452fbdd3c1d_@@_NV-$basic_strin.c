/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_5b191b0fa49e447e87fde452fbdd3c1d_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@EEAAX_N@Z @ 0x1802AB690
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_5b191b0fa49e447e87fde452fbdd3c1d_,bool,std::wstring_view>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<8,0>(a1, 0x30uLL);
}
