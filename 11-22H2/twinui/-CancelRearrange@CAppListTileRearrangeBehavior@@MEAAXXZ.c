/*
 * XREFs of ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x1802C25B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x180184050 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802B8970 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802C2A08 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802C2FC4 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18040E4F0 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::CancelRearrange(CAppListTileRearrangeBehavior *this)
{
  struct DirectUI::Element *v1; // rbx
  struct tagPOINT Location; // rax
  bool v4; // r9
  unsigned int *v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, v1);
  v6 = 0LL;
  Location = (struct tagPOINT)DUI_GetLocation(v1);
  DirectUI::DuiPVLTrigger::TriggerReposition((DirectUI::DuiPVLTrigger *)&v6, v1, Location, v4, v5);
  DirectUI::Element::RemoveLocalValue(
    v1,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CancelRearrange(this);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v6);
}
