/*
 * XREFs of ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z
 * Callees:
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VEDPPopupCommand@@@WRL@Microsoft@@QEAAXPEAVEDPPopupCommand@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        __int64 *a1,
        int *a2,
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
    Microsoft::WRL::ComPtr<EDPPopupCommand>::Attach(a1, (__int64)v7);
  }
  return a1;
}
