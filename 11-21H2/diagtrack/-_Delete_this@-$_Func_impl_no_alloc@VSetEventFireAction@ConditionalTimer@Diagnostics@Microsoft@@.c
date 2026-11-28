/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@VSetEventFireAction@ConditionalTimer@Diagnostics@Microsoft@@X$$V@std@@EEAAX_N@Z @ 0x180169160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1, 0x10uLL);
}
