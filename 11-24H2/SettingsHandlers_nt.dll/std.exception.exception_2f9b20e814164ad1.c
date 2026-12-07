/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z
 *     ??0bad_array_new_length@std@@QEAA@AEBV01@@Z
 *     ??0bad_optional_access@std@@QEAA@AEBV01@@Z
 *     ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z
 *     ??0Exception@bond@@QEAA@AEBV01@@Z
 *     ??0future_error@std@@QEAA@AEBV01@@Z
 *     ??0logic_error@std@@QEAA@AEBV01@@Z
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 * Callees:
 *     _o___std_exception_copy_0
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((__int64)a2 + 8, (__int64)this + 8);
  return this;
}
