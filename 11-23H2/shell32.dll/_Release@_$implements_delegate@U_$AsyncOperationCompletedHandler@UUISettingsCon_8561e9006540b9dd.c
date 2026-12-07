/*
 * XREFs of ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     WINRT_IMPL_CloseHandle
 */

__int64 __fastcall _Release___implements_delegate_U__AsyncOperationCompletedHandler_UUISettingsController_Core_ViewManagement_UI_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UUISettingsController_Core_ViewManagement_UI_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UUISettingsController_Core_ViewManagement_UI_Windows_winrt___234_I_Z__impl_winrt__UEAAIXZ(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi
  void *v3; // rcx

  v2 = winrt::impl::atomic_ref_count::operator--(a1 + 6);
  if ( !v2 && a1 )
  {
    winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
    v3 = (void *)*((_QWORD *)a1 + 1);
    if ( v3 )
    {
      WINRT_IMPL_CloseHandle(v3);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    operator delete((void *)a1);
  }
  return v2;
}
