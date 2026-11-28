/*
 * XREFs of ??1CControlPanelItemListBase@@MEAA@XZ @ 0x18051A078
 * Callers:
 *     _CControlPanelAppletList::CControlPanelAppletList_::_1_::dtor$0 @ 0x1805A80D9 (_CControlPanelAppletList--CControlPanelAppletList_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

void __fastcall CControlPanelItemListBase::~CControlPanelItemListBase(CControlPanelItemListBase *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
