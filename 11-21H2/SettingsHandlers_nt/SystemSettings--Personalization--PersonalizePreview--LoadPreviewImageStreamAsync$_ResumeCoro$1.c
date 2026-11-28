/*
 * XREFs of SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18012D2C0
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x18012D168 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_InitCoro$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@experimental@std@@@Z @ 0x180129C1C (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPe.c)
 *     ??$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVPersonalizePreview@Personalization@SystemSettings@@@Z @ 0x180129C48 (--$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA-AV-$c.c)
 *     ??0hresult_canceled@winrt@@QEAA@XZ @ 0x18012A4B4 (--0hresult_canceled@winrt@@QEAA@XZ.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x18012ABAC (--1-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVP.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x18012D854 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x18012ED0C (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncActi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=2
void __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1(
        __int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r15
  void (__fastcall ***v6)(_QWORD, GUID *, __int64); // rcx
  _QWORD *v7; // rdx
  RTL_SRWLOCK *v8; // r14
  unsigned int v9; // r8d
  void *v10; // rax
  PVOID Ptr; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  char *v17; // rcx
  __int64 v18; // rcx
  __int16 v19; // ax
  __int64 v21; // [rsp+88h] [rbp+10h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_34;
    case 2:
      *(_QWORD *)(a1 + 240) = a1 + 1;
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 497);
      wil::com_weak_query_failfast<SystemSettings::Personalization::PersonalizePreview *>(
        (_QWORD *)(a1 + 24),
        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16));
      *(_BYTE *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 256) = a1 - 96;
      v2 = (_DWORD *)(a1 - 96 + 88);
      *(_QWORD *)(a1 + 448) = v2;
      if ( *v2 == 2 )
      {
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)(a1 + 160));
        throw (winrt::hresult_canceled *)(a1 + 160);
      }
      v3 = a1 + 40;
      *(_QWORD *)(a1 + 40) = a1 + 32;
      if ( winrt_suspend_handler )
        winrt_suspend_handler(v3);
      *(_WORD *)(a1 + 8) = 4;
      ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAAXU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std___experimental_std___Z(
        v3,
        (void *)a1);
      return;
    case 4:
      if ( winrt_resume_handler )
        winrt_resume_handler(a1 + 40);
      v5 = *(_QWORD *)(a1 + 256);
      *(_QWORD *)(a1 + 56) = v5;
      *(_QWORD *)(a1 + 72) = v5;
      *(_QWORD *)(a1 + 80) = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
             *(_QWORD *)(a1 + 24),
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1 + 184) >= 0 )
      {
        v6 = *(void (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 184);
        if ( v6 )
        {
          (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, a1 + 80);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 16LL))(*(_QWORD *)(a1 + 184));
        }
      }
      if ( *(_QWORD *)(a1 + 80) )
      {
        v21 = *(_QWORD *)(a1 + 537);
        *(_QWORD *)(a1 + 272) = a1 + 9;
        v7 = (_QWORD *)(a1 + 505);
        if ( *(_QWORD *)(a1 + 529) >= 8uLL )
          v7 = (_QWORD *)*v7;
        anonymous_namespace_::LoadPreviewThumbnail(a1 + 88, v7, v21);
        v8 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 240) + 496LL);
        AcquireSRWLockExclusive(v8 + 45);
        if ( *(_DWORD *)(v5 + 88) == 2 )
        {
          if ( v8 != (RTL_SRWLOCK *)-360LL )
            ReleaseSRWLockExclusive(v8 + 45);
        }
        else
        {
          v10 = *(void **)(a1 + 88);
          *(_QWORD *)(a1 + 88) = 0LL;
          Ptr = v8[46].Ptr;
          v8[46].Ptr = v10;
          if ( Ptr )
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          if ( v8 != (RTL_SRWLOCK *)-360LL )
            ReleaseSRWLockExclusive(v8 + 45);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)v8,
            L"PreviewImageStream",
            v9);
        }
        v12 = *(_QWORD *)(a1 + 88);
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = *(_QWORD *)(a1 + 80);
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = *(_QWORD *)(a1 + 24);
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *(_QWORD *)(a1 + 256) = a1 - 96;
      if ( winrt_suspend_handler )
        winrt_suspend_handler(a1 - 96);
      *(_QWORD *)(a1 + 96) = a1 - 96;
      *(_WORD *)(a1 + 8) = 0;
      if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend() )
        goto LABEL_34;
      return;
    case 5:
      v4 = *(_QWORD *)(a1 + 24);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
LABEL_34:
      *(_QWORD *)(a1 + 256) = a1 - 96;
      *(_QWORD *)(a1 + 112) = a1 - 96;
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((_QWORD *)(a1 - 96));
      *(_QWORD *)(a1 + 272) = a1 + 9;
      *(_QWORD *)(a1 + 288) = a1 + 505;
      *(_QWORD *)(a1 + 224) = a1 + 505;
      *(_QWORD *)(a1 + 304) = a1 + 529;
      v15 = *(_QWORD *)(a1 + 529);
      *(_QWORD *)(a1 + 320) = v15;
      if ( v15 >= 8 )
      {
        v16 = 2 * v15;
        *(_QWORD *)(a1 + 464) = v16;
        v16 += 2LL;
        *(_QWORD *)(a1 + 480) = v16;
        v17 = *(char **)(a1 + 505);
        *(_QWORD *)(a1 + 336) = v17;
        std::_Deallocate<16,0>(v17, v16);
      }
      v18 = *(_QWORD *)(a1 + 224);
      *(_QWORD *)(a1 + 352) = v18 + 16;
      *(_QWORD *)(v18 + 16) = 0LL;
      **(_QWORD **)(a1 + 304) = 7LL;
      *(_WORD *)v18 = 0;
      *(_QWORD *)(a1 + 368) = a1 + 10;
      v19 = *(_WORD *)(a1 + 10);
      *(_WORD *)(a1 + 384) = v19;
      if ( v19 )
      {
        *(_QWORD *)(a1 + 400) = 641LL;
        *(_QWORD *)(a1 + 144) = 641LL;
        *(_QWORD *)(a1 + 128) = *(_QWORD *)(a1 + 112);
        operator delete(*(void **)(a1 + 128));
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
