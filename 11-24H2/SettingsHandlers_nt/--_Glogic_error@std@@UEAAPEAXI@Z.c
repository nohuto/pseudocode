/*
 * XREFs of ??_Glogic_error@std@@UEAAPEAXI@Z @ 0x1800634D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _o___std_exception_destroy_0 @ 0x18005EA2E (_o___std_exception_destroy_0.c)
 */

std::logic_error *__fastcall std::logic_error::`scalar deleting destructor'(std::logic_error *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
