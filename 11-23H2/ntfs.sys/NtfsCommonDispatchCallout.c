/*
 * XREFs of NtfsCommonDispatchCallout
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonDispatchCallout(_DWORD *Parameter)
{
  Parameter[8] = (*((__int64 (__fastcall **)(_QWORD, _QWORD))Parameter + 2))(
                   *(_QWORD *)Parameter,
                   *((_QWORD *)Parameter + 1));
}
