/*
 * XREFs of ??1exception@std@@UEAA@XZ @ 0x18011A164
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  o___std_exception_destroy_0();
}
