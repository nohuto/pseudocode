/*
 * XREFs of ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x18048B018
 * Callers:
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x18048B2C0 (--_ECControlPanelIconWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x1800EBA04 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x18048C05C (-Release@CControlPanelItem@@QEAAKXZ.c)
 */

void __fastcall CControlPanelIconWorkItem::~CControlPanelIconWorkItem(CControlPanelIconWorkItem *this)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx

  *(_QWORD *)this = &CControlPanelIconWorkItem::`vftable'{for `CFrameWorkItem'};
  v2 = (CControlPanelIconWorkItem *)((char *)this + 64);
  *((_QWORD *)this + 8) = &CControlPanelIconWorkItem::`vftable'{for `DirectUI::IElementListener'};
  if ( *((_BYTE *)this + 97) )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 9);
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
  }
  CControlPanelItem::Release(*((CControlPanelItem **)this + 10));
  DestroyIcon(*((HICON *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  SafeRelease<ITrackEvents>((__int64 *)this + 13);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
