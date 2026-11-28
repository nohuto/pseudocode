/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801177E0
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B23B0 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180599C18 (-_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010D840 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IContextMenuPresenterForSpotlight>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(a1);
  return a1;
}
