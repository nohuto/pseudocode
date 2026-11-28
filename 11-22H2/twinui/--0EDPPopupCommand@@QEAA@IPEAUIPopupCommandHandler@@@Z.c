/*
 * XREFs of ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x18035A454
 * Callers:
 *     ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x18035A178 (--$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 *     ??$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEAPEAVEDPNotificationHost@@@Z @ 0x18035A1EC (--$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEDPPo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x180165678 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@X.c)
 */

EDPPopupCommand *__fastcall EDPPopupCommand::EDPPopupCommand(
        EDPPopupCommand *this,
        int a2,
        struct IPopupCommandHandler *a3)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>((__int64)this);
  *((_DWORD *)this + 4) = a2;
  *(_QWORD *)this = &EDPPopupCommand::`vftable';
  *((_QWORD *)this + 3) = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 3);
  return this;
}
