/*
 * XREFs of ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@CA?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ @ 0x180216ADC
 * Callers:
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z @ 0x180210CF4 (--0marshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WINRT_IMPL_CoCreateFreeThreadedMarshaler @ 0x18010B4DD (WINRT_IMPL_CoCreateFreeThreadedMarshaler.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall `winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(__int64 *a1)
{
  __int64 v2; // rax
  __int64 *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // si
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+40h] [rbp-10h] BYREF

  ppunkMarshal = 0LL;
  WINRT_IMPL_CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    v11 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN, __int64 *, __int64 *))ppunkMarshal->lpVtbl->QueryInterface)(
      ppunkMarshal,
      &winrt::impl::guid_v<winrt::impl::IMarshal>,
      &v11);
    v2 = v11;
    v3 = &v11;
    v4 = v9;
    v5 = 0LL;
    v10 = 0LL;
    v6 = 3;
  }
  else
  {
    v5 = v10;
    v3 = &v8;
    v4 = 0LL;
    v9 = 0LL;
    v2 = 0LL;
    v6 = 12;
  }
  *v3 = 0LL;
  *a1 = v2;
  if ( (v6 & 8) != 0 )
  {
    v6 &= ~8u;
    if ( v8 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v8);
  }
  if ( (v6 & 4) != 0 )
  {
    v6 &= ~4u;
    if ( v4 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v9);
  }
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( v11 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v11);
  }
  if ( (v6 & 1) != 0 && v5 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v10);
  if ( ppunkMarshal )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&ppunkMarshal);
  return a1;
}
