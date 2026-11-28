/*
 * XREFs of ??_EException@cereal@@UEAAPEAXI@Z @ 0x1800127B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_destroy_0 @ 0x18000D47E (_o___std_exception_destroy_0.c)
 */

cereal::Exception *__fastcall cereal::Exception::`vector deleting destructor'(cereal::Exception *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
