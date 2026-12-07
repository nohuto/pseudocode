/*
 * XREFs of ?PdcTimerActivatorCallback@CPdcActivationClient@@KAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivatorCallback@CPdcActivationClient@@IEAAXPEAVCVADServer@@@Z
 */

void __fastcall CPdcActivationClient::PdcTimerActivatorCallback(
        __int64 a1,
        int a2,
        CPdcActivationClient *a3,
        struct CVADServer *a4)
{
  if ( a2 == 100 )
  {
    CPdcActivationClient::ActivatorCallback(a3, a4);
  }
}
