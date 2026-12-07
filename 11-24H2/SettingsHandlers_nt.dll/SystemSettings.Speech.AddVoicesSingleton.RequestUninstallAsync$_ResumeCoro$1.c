/*
 * XREFs of SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_ResumeCoro$1
 * Callers:
 *     SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_InitCoro$2
 * Callees:
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVSaveCustomThemeHelper@Personalization@SystemSettings@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVAddVoicesSingleton@Speech@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // rbx
  _WORD *v4; // rdi
  const struct winrt::impl::slim_source_location *v5; // rax
  unsigned __int64 *v6; // rax
  const char *v7; // r9
  __int64 v8; // rdx
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _WORD *v13; // [rsp+60h] [rbp+18h]

  v3 = a1;
  v4 = (_WORD *)(a1 + 8);
  v13 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
      goto LABEL_6;
    case 2:
      *(_QWORD *)(a1 + 80) = a1 - 112;
      if ( *(_DWORD *)(a1 - 112 + 96) == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 48);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v5);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v4 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void (*)(void *, void *))a1, a3);
      break;
    case 4:
      try
      {
        v6 = std::vector<std::wstring>::vector<std::wstring>(
               (unsigned __int64 *)(a1 + 16),
               (__int64)&_ImageBase,
               a1 + 105);
        SystemSettings::Speech::AddVoicesSingleton::RequestUninstall(*(_QWORD *)(v3 + 97), (__int64)v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x130,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          v7);
        v3 = a1;
        v4 = v13;
      }
      *(_QWORD *)(v3 + 40) = *(_QWORD *)(v3 + 80);
      *v4 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Speech::AddVoicesSingleton *,std::wstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(v3 + 40),
              v8) )
      {
LABEL_6:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>(v3 - 112);
        std::wstring::_Tidy_deallocate((void **)(v3 + 105));
        if ( *(_WORD *)(v3 + 10) )
        {
          operator delete((void *)(v3 - 112));
        }
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
