/*
 * XREFs of ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ??$GetViewWrapperAs@UINtUserViewWrapper@@@CortanaDesktopExperienceView@@AEAAJAEAV?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Z
 *     ??$GetViewWrapperAs@UINtUserViewWrapper@@@SearchAppDesktopExperienceView@@AEAAJAEAV?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Z
 *     ?_OnViewCreated@AccessibilityExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     ?BringToForeground@CControlCenterExperienceManager@@AEAAJXZ
 *     ?BringToForeground@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?EnsurePositionOffset@CTaskWindow@@UEAAJXZ
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnViewShown@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z
 *     ?SetFramedView@FrameWrapper@@UEAAJPEAUIUnknown@@@Z
 *     ?SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z
 *     ?SetZBand@CortanaStoreAppExperienceManager@@AEAAJXZ
 *     ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Uncloak@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?UpdateHostedViewPosition@FrameWrapper@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v5; // rcx

  v3 = *a1;
  v4 = ***a1;
  v5 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4(v3, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, a2);
}
