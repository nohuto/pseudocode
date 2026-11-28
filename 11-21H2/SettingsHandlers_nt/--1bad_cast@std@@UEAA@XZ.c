/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ @ 0x180014FB4
 * Callers:
 *     _bond::StreamException::StreamException_::_1_::dtor$1 @ 0x18023A513 (_bond--StreamException--StreamException_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
