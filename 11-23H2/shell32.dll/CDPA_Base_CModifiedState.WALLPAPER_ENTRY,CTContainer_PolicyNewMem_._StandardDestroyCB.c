/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UWALLPAPER_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@CAHPEAUWALLPAPER_ENTRY@CModifiedState@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        void *p,
        void *pData)
{
  operator delete(p);
  return 1LL;
}
