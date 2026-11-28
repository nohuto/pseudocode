/*
 * XREFs of wil::details::lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___::_lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___ @ 0x180208BAC
 * Callers:
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_1_::dtor$4 @ 0x180321D22 (_Microsoft--Diagnostics--AgentWatsonCrashManager--ExtractAndUploadWatsonCab_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_b0df95d32ed3117e315b9686ee3c245d_::operator() @ 0x180208CF4 (_lambda_b0df95d32ed3117e315b9686ee3c245d_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___::_lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_b0df95d32ed3117e315b9686ee3c245d_::operator()();
  }
  return result;
}
