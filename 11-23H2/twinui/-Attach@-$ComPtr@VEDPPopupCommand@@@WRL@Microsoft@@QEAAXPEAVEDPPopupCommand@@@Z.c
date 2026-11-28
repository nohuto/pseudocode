/*
 * XREFs of ?Attach@?$ComPtr@VEDPPopupCommand@@@WRL@Microsoft@@QEAAXPEAVEDPPopupCommand@@@Z @ 0x18035A394
 * Callers:
 *     ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x180359C08 (--$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 *     ??$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEAPEAVEDPNotificationHost@@@Z @ 0x180359C7C (--$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEDPPo.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<EDPPopupCommand>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
