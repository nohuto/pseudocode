/*
 * XREFs of Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const_&_ @ 0x1804D60D0
 * Callers:
 *     BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807___ @ 0x1804D4F50 (BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1804D7814 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(v4);
    *v5 = &off_1806F7568;
    v5[2] = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
