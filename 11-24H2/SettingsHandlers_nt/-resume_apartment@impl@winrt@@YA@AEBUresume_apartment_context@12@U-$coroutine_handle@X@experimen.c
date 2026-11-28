/*
 * XREFs of ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1801B7284
 * Callers:
 *     ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x18019BF5C (-Complete@-$disconnect_aware_handler@$00U-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@.c)
 * Callees:
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z @ 0x180042C94 (-submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z @ 0x1801942D8 (--$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA-AU-$com_ptr@UIC.c)
 *     ??1?$unique_ptr@Uthreadpool_resume@impl@winrt@@U?$default_delete@Uthreadpool_resume@impl@winrt@@@std@@@std@@QEAA@XZ @ 0x180197730 (--1-$unique_ptr@Uthreadpool_resume@impl@winrt@@U-$default_delete@Uthreadpool_resume@impl@winrt@@.c)
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ @ 0x1801B696C (-get_apartment_type@impl@winrt@@YA-AU-$pair@HH@std@@XZ.c)
 *     ?resume_apartment_sync@impl@winrt@@YA_NAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1801B73D0 (-resume_apartment_sync@impl@winrt@@YA_NAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-$corouti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::resume_apartment(__int64 *a1, void (*a2)(void *, void *), void *a3)
{
  char v6; // cl
  LPVOID *v7; // rax
  char v8; // di
  bool v10; // zf
  __int64 *v11; // rdi
  void *v12; // r8
  __int64 v13; // rcx
  __int64 *v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  LODWORD(v14[0]) = 0;
  if ( !*a1
    || (v7 = ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z((LPVOID *)v14),
        v6 = 1,
        (LPVOID)*a1 == *v7) )
  {
    v8 = 1;
    if ( (v6 & 1) == 0 )
      return 0;
  }
  else
  {
    v8 = 0;
  }
  if ( v14[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v14);
  if ( v8 )
    return 0;
  if ( *((_DWORD *)a1 + 2) == 1 )
  {
    winrt::impl::submit_threadpool_callback((winrt::impl *)winrt::impl::resume_background_callback, a2, a3);
    return 1;
  }
  winrt::impl::get_apartment_type(v14);
  if ( !LODWORD(v14[0])
    || (LODWORD(v14[0]) == 2 ? (v10 = ((HIDWORD(v14[0]) - 3) & 0xFFFFFFFD) == 0) : (v10 = LODWORD(v14[0]) == 3), v10) )
  {
    v11 = (__int64 *)operator new(0x18uLL);
    v14[0] = v11;
    v13 = *a1;
    *v11 = *a1;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v11[1] = (__int64)a2;
    v11[2] = (__int64)a3;
    v14[0] = v11;
    winrt::impl::submit_threadpool_callback(
      (winrt::impl *)winrt::impl::fallback_submit_threadpool_callback,
      (void (*)(void *, void *))v11,
      v12);
    v14[0] = 0LL;
    std::unique_ptr<winrt::impl::threadpool_resume>::~unique_ptr<winrt::impl::threadpool_resume>(v14);
    return 1;
  }
  return winrt::impl::resume_apartment_sync(a1, a2, a3);
}
