/*
 * XREFs of ??_ECControlPanelItemListBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

CControlPanelItemListBase *__fastcall CControlPanelItemListBase::`vector deleting destructor'(
        CControlPanelItemListBase *this,
        char a2)
{
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
