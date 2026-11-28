/*
 * XREFs of ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@CA?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ @ 0x18011576C
 * Callers:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x1801158FC (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z.c)
 * Callees:
 *     WINRT_IMPL_CoCreateFreeThreadedMarshaler @ 0x18000DB50 (WINRT_IMPL_CoCreateFreeThreadedMarshaler.c)
 *     ?put@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@QEAAPEAPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@2@XZ @ 0x180101C88 (-put@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@QEAAPEAPEAU.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall `winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(__int64 *a1)
{
  LPUNKNOWN *v2; // rax
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  char v7; // si
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0LL;
  v2 = (LPUNKNOWN *)winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::put(&v10);
  WINRT_IMPL_CoCreateFreeThreadedMarshaler(0LL, v2);
  if ( v10 )
  {
    v11 = 0LL;
    (**v10)(v10, &winrt::impl::guid_v<winrt::impl::IMarshal>, &v11);
    v3 = v11;
    v4 = &v13;
    v5 = v12;
    v6 = 0LL;
    v9 = 0LL;
    v7 = 3;
  }
  else
  {
    v6 = v9;
    v4 = &v11;
    v5 = 0LL;
    v12 = 0LL;
    v3 = 0LL;
    v7 = 12;
  }
  *v4 = 0LL;
  *a1 = v3;
  if ( (v7 & 8) != 0 )
  {
    v7 &= ~8u;
    if ( v11 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  }
  if ( (v7 & 4) != 0 )
  {
    v7 &= ~4u;
    if ( v5 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  }
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( v13 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
  }
  if ( (v7 & 1) != 0 && v6 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v9);
  if ( v10 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
  return a1;
}
