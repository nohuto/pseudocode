/*
 * XREFs of ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1803F73A0
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F76C8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1803F74DC (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___--.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                               v5,
                                                               a1);
    v7 = v6;
    if ( v6 )
    {
      v8 = (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, a3);
LABEL_6:
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v7)[2])(v7);
      return v8;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = -2147024882;
  if ( v7 )
    goto LABEL_6;
  return v8;
}
