/*
 * XREFs of ??1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ @ 0x18031F530
 * Callers:
 *     _CPickerController::GetCachedView_::_1_::dtor$0 @ 0x1803205B7 (_CPickerController--GetCachedView_--_1_--dtor$0.c)
 *     _CPickerController::InvalidateLocation_::_1_::dtor$0 @ 0x1803221A7 (_CPickerController--InvalidateLocation_--_1_--dtor$0.c)
 *     _CPickerController::SetCachedView_::_1_::dtor$0 @ 0x180323D9F (_CPickerController--SetCachedView_--_1_--dtor$0.c)
 *     _CPickerController::SetCachedView_::_1_::dtor$1 @ 0x180323DAB (_CPickerController--SetCachedView_--_1_--dtor$1.c)
 *     _CPickerController::v_GetCorrespondingShellView_::_1_::dtor$1 @ 0x1803278F5 (_CPickerController--v_GetCorrespondingShellView_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
