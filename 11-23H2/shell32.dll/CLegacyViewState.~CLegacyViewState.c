/*
 * XREFs of ??1CLegacyViewState@@QEAA@XZ
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ
 *     DPA_DestroyCallback
 */

void __fastcall CLegacyViewState::~CLegacyViewState(HLOCAL *this)
{
  struct _DPA *v2; // rcx

  LocalFree(this[2]);
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy((struct _DPA **)this);
  v2 = (struct _DPA *)this[1];
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    this[1] = 0LL;
  }
  if ( *this )
  {
    CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy((struct _DPA **)this);
  }
}
