/*
 * XREFs of std::_Func_impl_no_alloc__lambda_fec15294a4fcd0b0e790e8dc8c962681__void_::_Delete_this @ 0x1801E1400
 * Callers:
 *     <none>
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_fec15294a4fcd0b0e790e8dc8c962681__void_::_Delete_this(
        void **a1,
        char a2)
{
  JsonInternal::PodVectorBase::Deallocate(a1[1]);
  if ( a2 )
    operator delete(a1);
}
