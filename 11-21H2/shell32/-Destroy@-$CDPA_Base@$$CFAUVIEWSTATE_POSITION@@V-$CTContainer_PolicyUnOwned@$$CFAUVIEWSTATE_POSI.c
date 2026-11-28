/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x180526CC4
 * Callers:
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x180526C68 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x18052700C (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
