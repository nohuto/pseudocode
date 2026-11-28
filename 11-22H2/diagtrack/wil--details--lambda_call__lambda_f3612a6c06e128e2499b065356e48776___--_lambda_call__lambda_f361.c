/*
 * XREFs of wil::details::lambda_call__lambda_f3612a6c06e128e2499b065356e48776___::_lambda_call__lambda_f3612a6c06e128e2499b065356e48776___ @ 0x18013FBCC
 * Callers:
 *     _Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_1_::dtor$1 @ 0x18034C085 (_Microsoft--Diagnostics--TraceManager--OnTimerExpire_--_1_--dtor$1.c)
 * Callees:
 *     ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007414C (-RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_f3612a6c06e128e2499b065356e48776___::_lambda_call__lambda_f3612a6c06e128e2499b065356e48776___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::TraceManager::RearmTimer(*(Microsoft::Diagnostics::TraceManager **)a1);
  }
}
