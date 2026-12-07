/*
 * XREFs of RIMFreeSpecificDev
 * Callers:
 *     RIMFreeDev
 *     RIMIDERemoveInjectionDevice
 *     RIMRemoveDevOfInputType
 *     RIMUnregisterForInput
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     rimFreeSpecificDevFinal
 *     rimQueueRimDevChangeAsyncWorkItem
 */

void __fastcall RIMFreeSpecificDev(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !*(_QWORD *)(a2 + 336) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 838);
  }
  if ( a1 != *(_QWORD *)(a2 + 336) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 839);
  }
  if ( !*(_QWORD *)(a1 + 832) || *(_DWORD *)(a1 + 1056) || (*(_DWORD *)(a2 + 184) & 0x2000) == 0 )
  {
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      rimQueueRimDevChangeAsyncWorkItem((_QWORD *)a1, a2, 4);
      return;
    }
    rimDoRimDevChange(a1, a2, 4LL);
  }
  rimFreeSpecificDevFinal((__int64 *)a1, a2, a3);
}
