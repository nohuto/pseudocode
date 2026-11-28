/*
 * XREFs of ??1?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180296F90
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::LoadCurrent_::_1_::dtor$0 @ 0x1800DD683 (_Windows--Internal--UI--StartScreen--JumpListBrokeredStatics--LoadCurrent_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::StartScreen::JumpListBrokered_Windows::Internal::UI::StartScreen::JumpListBrokered__::_1_::dtor$1 @ 0x1800DD695 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--StartScreen--JumpListBrokered.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180009DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::~ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
