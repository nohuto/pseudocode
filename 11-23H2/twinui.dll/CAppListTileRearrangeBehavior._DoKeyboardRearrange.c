/*
 * XREFs of ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z
 *     ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z
 */

void __fastcall CAppListTileRearrangeBehavior::_DoKeyboardRearrange(
        CAppListTileRearrangeBehavior *this,
        unsigned int a2)
{
  struct DirectUI::Element *v2; // rdi
  struct DirectUI::Element *Parent; // rbp
  struct DirectUI::Element *Adjacent; // rax
  unsigned int Index; // eax
  _BYTE v8[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-38h]
  char v11; // [rsp+60h] [rbp-28h]
  struct DirectUI::Element *v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+70h] [rbp-18h]
  void *v14; // [rsp+90h] [rbp+8h] BYREF

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)v2);
  Adjacent = DUI_ElementGetAdjacent(Parent, v2, v2, a2);
  if ( Adjacent )
  {
    v14 = 0LL;
    Index = DirectUI::Element::GetIndex((__int64)Adjacent);
    DirectUI::DuiPVLTrigger::TriggerMove(&v14, v2, Parent, Index);
    v9 = RearrangeEvent::Rearrange;
    v12 = v2;
    v13 = 5;
    v10 = 0LL;
    v11 = 0;
    CRearrangeBehavior::SendRearrangeEvent(this, (struct RearrangeEvent *)v8);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v14);
  }
}
