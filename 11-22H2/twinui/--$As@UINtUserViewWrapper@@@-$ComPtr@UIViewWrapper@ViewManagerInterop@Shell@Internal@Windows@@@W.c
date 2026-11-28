/*
 * XREFs of ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017A420
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x180111C4E (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator() @ 0x18017CA54 (_lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_--operator().c)
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x18017F63C (-GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowId@HostedApplication@@UEAAJPEAK@Z @ 0x18017FAB0 (-GetWindowId@HostedApplication@@UEAAJPEAK@Z.c)
 *     ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180181BB0 (-SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z @ 0x180181CF0 (-SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180181E10 (-SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a2);
  return v4(v3, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, a2);
}
