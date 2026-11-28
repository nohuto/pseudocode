/*
 * XREFs of ?_Throw_bad_weak_ptr@std@@YAXXZ @ 0x180194CF0
 * Callers:
 *     ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ @ 0x180194DF4 (-shared_from_this@-$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSetting.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??0bad_weak_ptr@std@@QEAA@XZ @ 0x180194024 (--0bad_weak_ptr@std@@QEAA@XZ.c)
 */

void __noreturn std::_Throw_bad_weak_ptr(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_weak_ptr::bad_weak_ptr((std::bad_weak_ptr *)pExceptionObject);
  throw (std::bad_weak_ptr *)pExceptionObject;
}
