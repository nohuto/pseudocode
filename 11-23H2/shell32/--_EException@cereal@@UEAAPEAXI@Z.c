/*
 * XREFs of ??_EException@cereal@@UEAAPEAXI@Z @ 0x18012F570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_destroy_0 @ 0x1800F03EE (_o___std_exception_destroy_0.c)
 */

cereal::Exception *__fastcall cereal::Exception::`vector deleting destructor'(cereal::Exception *this, char a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  o___std_exception_destroy_0();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
