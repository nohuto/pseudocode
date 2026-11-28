/*
 * XREFs of ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18056AA94
 * Callers:
 *     ?Complete@?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x18012F75C (-Complete@-$disconnect_aware_handler@U-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Wi.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     TrySubmitThreadpoolCallback_0 @ 0x1800FBC39 (TrySubmitThreadpoolCallback_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180277380 (-throw_last_error@winrt@@YAXXZ.c)
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z @ 0x18056A630 (--$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA-AU-$com_ptr@UIC.c)
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ @ 0x18056AA30 (-get_apartment_type@impl@winrt@@YA-AU-$pair@HH@std@@XZ.c)
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18056AB8C (-resume_apartment_on_threadpool@impl@winrt@@YAXAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-.c)
 *     ?resume_apartment_sync@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18056AC54 (-resume_apartment_sync@impl@winrt@@YAXAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-$coroutin.c)
 */

int __fastcall winrt::impl::resume_apartment(__int64 a1, __int64 (__fastcall **a2)(_QWORD), __int64 a3)
{
  char v5; // cl
  LPVOID *v7; // rax
  char v8; // si
  int result; // eax
  winrt *v10; // rcx
  LPVOID v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  LODWORD(v12[0]) = 0;
  if ( !*(_QWORD *)a1
    || (v7 = ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(v12),
        v5 = 1,
        *(LPVOID *)a1 == *v7) )
  {
    v8 = 1;
    if ( (v5 & 1) == 0 )
      return (*a2)(a2);
  }
  else
  {
    v8 = 0;
  }
  if ( v12[0] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)v12);
  if ( v8 )
    return (*a2)(a2);
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    result = TrySubmitThreadpoolCallback_0((PTP_SIMPLE_CALLBACK)winrt::impl::resume_background_callback, a2, 0LL);
    if ( !result )
      winrt::throw_last_error(v10);
  }
  else
  {
    winrt::impl::get_apartment_type((APTTYPE *)v12);
    if ( !LODWORD(v12[0]) )
      return winrt::impl::resume_apartment_on_threadpool(a1, a2, a3);
    if ( LODWORD(v12[0]) == 2 ? ((HIDWORD(v12[0]) - 3) & 0xFFFFFFFD) == 0 : LODWORD(v12[0]) == 3 )
      return winrt::impl::resume_apartment_on_threadpool(a1, a2, a3);
    else
      return winrt::impl::resume_apartment_sync(a1, a2, a3);
  }
  return result;
}
