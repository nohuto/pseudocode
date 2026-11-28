/*
 * XREFs of McGenEventRegister_EtwEventRegister @ 0x1800B33EC
 * Callers:
 *     PerfIncrementULongCounterValue @ 0x1800620C0 (PerfIncrementULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800625A0 (PerfDecrementULongCounterValue.c)
 *     PerfpRegisterEventProvider @ 0x1800733AC (PerfpRegisterEventProvider.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister_EtwEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&PCW_EVENT_PROVIDER, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
  return result;
}
