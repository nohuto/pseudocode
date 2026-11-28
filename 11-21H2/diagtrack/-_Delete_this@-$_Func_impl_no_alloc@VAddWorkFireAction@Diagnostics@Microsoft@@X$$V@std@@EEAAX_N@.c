/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAX_N@Z @ 0x180171AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<8,0>(a1, 0x18uLL);
}
