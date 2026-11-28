/*
 * XREFs of wil::details::lambda_call__lambda_8e7df21c40b118725c6db55e3465743e___::_lambda_call__lambda_8e7df21c40b118725c6db55e3465743e___ @ 0x18011C4F0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$5 @ 0x180347E8C (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$5.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180054B80 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_8e7df21c40b118725c6db55e3465743e___::_lambda_call__lambda_8e7df21c40b118725c6db55e3465743e___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      **(Concurrency::details::_CancellationTokenState ***)a1,
      **(struct Concurrency::details::_CancellationTokenRegistration ***)(a1 + 8));
  }
}
