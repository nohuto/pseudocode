/*
 * XREFs of ??_Gfuture_error@std@@UEAAPEAXI@Z @ 0x18015B340
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_destroy_0 @ 0x18000D47E (_o___std_exception_destroy_0.c)
 */

std::future_error *__fastcall std::future_error::`scalar deleting destructor'(std::future_error *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
