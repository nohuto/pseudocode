/*
 * XREFs of DllRelease @ 0x18001E568
 * Callers:
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1801DA5B0 (--1CRegistryChangeListener@@AEAA@XZ.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x1801EC280 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 DllRelease()
{
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)_lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_180348660 = 1;
  return (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                           + 16LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
}
