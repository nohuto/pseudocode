/*
 * XREFs of ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x1802FC0C4
 * Callers:
 *     ??R_lambda_ff8705e385c1cced28cf0eec698719b8_@@QEBA@AEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F601C (--R_lambda_ff8705e385c1cced28cf0eec698719b8_@@QEBA@AEBUIPackageStatics@StateRepository@Internal@.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  signed int v6; // eax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v4 + 416LL))(v4, *a3, *a4, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  *a2 = v8;
  return a2;
}
