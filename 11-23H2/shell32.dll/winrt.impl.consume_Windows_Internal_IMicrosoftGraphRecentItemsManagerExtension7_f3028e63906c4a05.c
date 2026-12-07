/*
 * XREFs of ?ClearRecommendedBlockList@?$consume_Windows_Internal_IMicrosoftGraphRecentItemsManagerExtension7@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_Internal_IMicrosoftGraphRecentItemsManagerExtension7<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension>::ClearRecommendedBlockList(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  if ( v1 )
  {
    v5 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v1)(
      v1,
      &winrt::impl::guid_v<winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtension7>,
      &v5);
    v1 = v5;
    v2 = v5;
  }
  else
  {
    v2 = 0LL;
  }
  v4 = v1;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  if ( v2 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v4);
  }
  return result;
}
