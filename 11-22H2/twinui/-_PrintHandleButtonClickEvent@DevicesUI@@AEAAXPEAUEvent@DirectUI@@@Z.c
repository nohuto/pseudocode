/*
 * XREFs of ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804376E0
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180436730 (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x180184050 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803688CC (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleButtonClickEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a2 == *((_QWORD *)this + 60) )
  {
    if ( !*((_BYTE *)this + 461) )
    {
      *((_BYTE *)this + 461) = 1;
      v4 = StrToID(L"eSeeAllPad");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      if ( Descendent )
      {
        v6 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade(&v6, Descendent, 7u, (unsigned int *)this + 183);
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v6);
      }
    }
    *((_BYTE *)a2 + 16) = 1;
  }
}
