/*
 * XREFs of DllCanUnloadNow @ 0x1800DCC80
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800CCD30 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  struct Microsoft::WRL::Details::ModuleBase *v0; // rdx

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
    (PINIT_ONCE_FN)_lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_1807578D8 = 1;
  if ( !(*(unsigned int (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                               + 24LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_) )
    Microsoft::WRL::Details::TerminateMap(
      (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_,
      v0,
      0LL);
  return 1;
}
