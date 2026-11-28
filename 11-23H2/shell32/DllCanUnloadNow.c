/*
 * XREFs of DllCanUnloadNow @ 0x1800DC3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800C5A20 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x1800D28F0 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  __int64 *v0; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v1; // rdx

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create();
  if ( !(*(unsigned int (__fastcall **)(__int64 *))(*v0 + 24))(v0) )
    Microsoft::WRL::Details::TerminateMap((Microsoft::WRL::Details *)v0, v1, 0LL);
  return 1;
}
