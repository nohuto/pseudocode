/*
 * XREFs of ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___(
           v5,
           a1);
    v7 = v6;
    if ( v6 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v6)(
             v6,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
LABEL_6:
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
      return v8;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = -2147024882;
  if ( v7 )
  {
    goto LABEL_6;
  }
  return v8;
}
