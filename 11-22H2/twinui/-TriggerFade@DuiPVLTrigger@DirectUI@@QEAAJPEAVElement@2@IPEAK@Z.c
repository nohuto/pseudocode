/*
 * XREFs of ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803688CC
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x18036954C (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x18036D704 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x180435CDC (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804376E0 (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x180438694 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180184310 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerFade(
        void **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, _QWORD, unsigned int *))(*(_QWORD *)*this
                                                                                                 + 64LL))(
             *this,
             a2,
             a3,
             a4);
  return result;
}
