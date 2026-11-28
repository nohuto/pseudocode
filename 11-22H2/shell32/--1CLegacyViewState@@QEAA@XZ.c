/*
 * XREFs of ??1CLegacyViewState@@QEAA@XZ @ 0x1805C4AC0
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x18055F1EC (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x1805C4B1C (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 */

void __fastcall CLegacyViewState::~CLegacyViewState(HLOCAL *this)
{
  struct _DPA *v2; // rcx

  LocalFree(this[2]);
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this);
  v2 = (struct _DPA *)this[1];
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    this[1] = 0LL;
  }
  if ( *this )
    CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this);
}
