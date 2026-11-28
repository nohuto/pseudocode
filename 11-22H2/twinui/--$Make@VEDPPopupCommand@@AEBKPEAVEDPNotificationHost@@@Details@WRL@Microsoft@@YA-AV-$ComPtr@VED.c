/*
 * XREFs of ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x18035A178
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035B094 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x18035A454 (--0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 *     ?Attach@?$ComPtr@VEDPPopupCommand@@@WRL@Microsoft@@QEAAXPEAVEDPPopupCommand@@@Z @ 0x18035A904 (-Attach@-$ComPtr@VEDPPopupCommand@@@WRL@Microsoft@@QEAAXPEAVEDPPopupCommand@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3)
{
  EDPPopupCommand *v6; // rax
  EDPPopupCommand *v7; // rax

  *a1 = 0LL;
  v6 = (EDPPopupCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = EDPPopupCommand::EDPPopupCommand(
           v6,
           *a2,
           (struct IPopupCommandHandler *)((*a3 + 120LL) & -(__int64)(*a3 != 0LL)));
    Microsoft::WRL::ComPtr<EDPPopupCommand>::Attach(a1, v7);
  }
  return a1;
}
