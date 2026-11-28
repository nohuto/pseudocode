/*
 * XREFs of ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z @ 0x180152D20
 * Callers:
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180152F58 (-_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1802A90EC (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1801529F0 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerMove(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4)
{
  int result; // eax
  char v9; // [rsp+20h] [rbp-28h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    v9 = 0;
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, char, _QWORD))(*(_QWORD *)*this + 136LL))(
             *this,
             a2,
             a3,
             a4,
             v9,
             0LL);
  }
  return result;
}
