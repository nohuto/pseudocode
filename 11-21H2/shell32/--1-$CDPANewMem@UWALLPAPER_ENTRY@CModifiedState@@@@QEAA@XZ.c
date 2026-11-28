/*
 * XREFs of ??1?$CDPANewMem@UWALLPAPER_ENTRY@CModifiedState@@@@QEAA@XZ @ 0x180559C58
 * Callers:
 *     _CDesktopWallpaper::_EnsureModifiedState_::_1_::dtor$1 @ 0x18055C9BE (_CDesktopWallpaper--_EnsureModifiedState_--_1_--dtor$1.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPANewMem<CModifiedState::WALLPAPER_ENTRY>::~CDPANewMem<CModifiedState::WALLPAPER_ENTRY>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
