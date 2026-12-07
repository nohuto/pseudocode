/*
 * XREFs of wil::details::lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___::_lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___
 * Callers:
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callees:
 *     ?SignalAndWaitForThread@CAudioPump@@AEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___::_lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___(
        __int64 a1,
        void *a2)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CAudioPump::SignalAndWaitForThread(*(CAudioPump **)a1, a2);
  }
}
