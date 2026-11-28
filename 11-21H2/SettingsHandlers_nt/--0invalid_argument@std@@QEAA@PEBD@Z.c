/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18006BEB0
 * Callers:
 *     ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006CD00 (-DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006CE10 (-DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18012F438 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000FDCA (_o___std_exception_copy_0.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
