/*
 * XREFs of ??1bad_alloc@std@@UEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@@UEAA@XZ_0
 */

void __fastcall std::bad_alloc::~bad_alloc(exception *this)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  exception::~exception(this);
}
