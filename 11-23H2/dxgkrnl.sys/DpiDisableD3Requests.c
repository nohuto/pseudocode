/*
 * XREFs of DpiDisableD3Requests
 * Callers:
 *     ?Acquire@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiRequestDevicePowerState
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiDisableD3Requests(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 64);
  _InterlockedIncrement((volatile signed __int32 *)(result + 4104));
  return result;
}
