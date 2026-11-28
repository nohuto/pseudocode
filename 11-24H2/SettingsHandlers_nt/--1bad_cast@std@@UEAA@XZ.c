/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ @ 0x180063174
 * Callers:
 *     _bond::Exception::Exception_::_1_::dtor$0 @ 0x1802B990A (_bond--Exception--Exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
