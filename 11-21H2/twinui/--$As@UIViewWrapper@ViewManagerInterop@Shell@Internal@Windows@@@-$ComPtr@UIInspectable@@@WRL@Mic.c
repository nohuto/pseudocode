/*
 * XREFs of ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018FB7C
 * Callers:
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180190EE0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z @ 0x180191050 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z.c)
 *     ?GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z @ 0x1801916C0 (-GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180191940 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180192840 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18019342C (-_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802F790C (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x1802F81B0 (-SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a2);
  return v4(v3, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, a2);
}
