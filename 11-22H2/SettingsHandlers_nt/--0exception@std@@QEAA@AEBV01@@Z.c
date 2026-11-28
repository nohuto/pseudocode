/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x180011C00
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x180011A50 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x180024910 (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_array_new_length@std@@QEAA@AEBV01@@Z @ 0x180024938 (--0bad_array_new_length@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x180034278 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_optional_access@std@@QEAA@AEBV01@@Z @ 0x1800342A0 (--0bad_optional_access@std@@QEAA@AEBV01@@Z.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18005E6DC (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 *     ??0future_error@std@@QEAA@AEBV01@@Z @ 0x18015AE40 (--0future_error@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AF28 (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z @ 0x180193FFC (--0bad_weak_ptr@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000D472 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
