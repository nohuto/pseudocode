/*
 * XREFs of ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x180129D60
 * Callers:
 *     ?put_Completed@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAX@Z @ 0x18012F4F0 (-put_Completed@-$produce@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     LoadLibraryW_0 @ 0x18001021C (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x1800102EF (WINRT_IMPL_GetProcAddress.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::make_agile_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler>(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v5; // rax
  char v6; // r14
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // rbx
  FARPROC ProcAddress; // rax
  HMODULE LibraryW_0; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rax
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v4 = *a2;
  if ( !*a2 )
  {
    v5 = 0LL;
    v16 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  v15 = 0LL;
  (**v4)(v4, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v15);
  v5 = v15;
  v16 = v15;
  if ( !v15 )
    goto LABEL_3;
  v6 = 1;
LABEL_4:
  if ( v5 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v16);
  v7 = *a2;
  if ( v6 )
  {
    *a1 = v7;
    if ( v7 )
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *)))(*v7)[1])(v7);
  }
  else
  {
    v14 = 0LL;
    ProcAddress = (FARPROC)`winrt::impl::get_agile_reference'::`2'::handler;
    if ( !`winrt::impl::get_agile_reference'::`2'::handler )
    {
      LibraryW_0 = LoadLibraryW_0(L"combase.dll");
      ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoGetAgileReference");
      if ( !ProcAddress )
        ProcAddress = (FARPROC)winrt::impl::fallback_RoGetAgileReference;
      `winrt::impl::get_agile_reference'::`2'::handler = (__int64)ProcAddress;
    }
    ((void (__fastcall *)(_QWORD, __int64 *, void (__fastcall ***)(_QWORD, __int64 *, __int64 *), __int64 *))ProcAddress)(
      0LL,
      &winrt::impl::guid_v<winrt::Windows::Foundation::AsyncActionCompletedHandler>,
      v7,
      &v14);
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      v11 = operator new(0x18uLL);
      v11[1] = v10;
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      *((_DWORD *)v11 + 4) = 1;
      *v11 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_cc934bcfcfb2415fd654dddf326e340e_>::`vftable';
      *a1 = v11;
    }
    else
    {
      v12 = *a2;
      *a1 = *a2;
      if ( !v12 )
        return a1;
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *)))(*v12)[1])(v12);
    }
    if ( v14 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
  }
  return a1;
}
