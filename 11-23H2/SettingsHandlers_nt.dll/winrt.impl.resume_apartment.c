/*
 * XREFs of ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callers:
 *     ?Complete@?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@AEAAXXZ
 * Callees:
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     ?resume_apartment_sync@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     ?resume_background@impl@winrt@@YA@U?$coroutine_handle@X@experimental@std@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::impl::resume_apartment(__int64 a1, void (__fastcall **a2)(_QWORD), _DWORD *a3)
{
  char v5; // cl
  LPVOID *v7; // rax
  char v8; // si
  bool v9; // zf
  LPVOID v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  LODWORD(v10) = 0;
  if ( !*(_QWORD *)a1
    || (v7 = ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(&v10),
        v5 = 1,
        *(LPVOID *)a1 == *v7) )
  {
    v8 = 1;
    if ( (v5 & 1) == 0 )
    {
LABEL_17:
      (*a2)(a2);
      return;
    }
  }
  else
  {
    v8 = 0;
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
  }
  if ( v8 )
  {
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    winrt::impl::resume_background(a2);
  }
  else
  {
    winrt::impl::get_apartment_type((APTTYPE *)&v10);
    if ( !(_DWORD)v10
      || ((_DWORD)v10 == 2 ? (v9 = ((HIDWORD(v10) - 3) & 0xFFFFFFFD) == 0) : (v9 = (_DWORD)v10 == 3), v9) )
    {
      winrt::impl::resume_apartment_on_threadpool((__int64 *)a1, (__int64)a2, (__int64)a3);
    }
    else
    {
      winrt::impl::resume_apartment_sync((__int64 *)a1, (__int64 (__fastcall **)(_QWORD))a2, a3);
    }
  }
}
