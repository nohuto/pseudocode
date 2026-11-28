/*
 * XREFs of wil::details::lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___::_lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___ @ 0x1801970E8
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$1_0 @ 0x1802C292D (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$1_0.c)
 * Callees:
 *     ?IsOpening@LockScreenWidgetPicker@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801A88B8 (-IsOpening@LockScreenWidgetPicker@Personalization@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___::_lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SystemSettings::Personalization::LockScreenWidgetPicker::IsOpening(
      *(SystemSettings::Personalization::LockScreenWidgetPicker **)a1,
      0);
  }
}
