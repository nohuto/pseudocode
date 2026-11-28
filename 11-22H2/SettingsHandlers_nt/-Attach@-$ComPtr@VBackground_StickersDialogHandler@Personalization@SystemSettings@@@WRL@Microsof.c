/*
 * XREFs of ?Attach@?$ComPtr@VBackground_StickersDialogHandler@Personalization@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVBackground_StickersDialogHandler@Personalization@SystemSettings@@@Z @ 0x180107DCC
 * Callers:
 *     Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_244ebb3936f229112492e99625b1d933__&__lambda_dd34dac01318e80b74abc2f1ce041385__&_unsigned_short_const___ @ 0x180103528 (Microsoft--WRL--Details--Make_SystemSettings--Personalization--Background_StickersDialogHandler_.c)
 *     Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_e5c8d1590437e6f4093dbc1456179e78__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short___ @ 0x180103624 (Microsoft--WRL--Details--Make_SystemSettings--Personalization--Background_StickersD_ea_180103624.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::Background_StickersDialogHandler>::Attach(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
