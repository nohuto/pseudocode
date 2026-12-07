/*
 * XREFs of ??1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ
 * Callers:
 *     _CPickerController::GetCachedView_::_1_::dtor$0
 *     _CPickerController::InvalidateLocation_::_1_::dtor$0
 *     _CPickerController::SetCachedView_::_1_::dtor$0
 *     _CPickerController::SetCachedView_::_1_::dtor$1
 *     _CPickerController::v_GetCorrespondingShellView_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
