/*
 * XREFs of ??4?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180184AC0
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005DD70 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802F790C (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802F7A70 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z @ 0x1802F8470 (-WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x1802F8F34 (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(*a2);
      v3 = *a1;
    }
    v6 = v3;
    *a1 = v4;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v6);
  }
  return a1;
}
