/*
 * XREFs of ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     UserPowerStateCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall AddPowerStateLogEntry(__int64 a1, int a2)
{
  int v3; // edi
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rcx

  v3 = a1;
  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(SGDGetUserSessionState(a1) + 800), 1u);
  v6 = SGDGetUserSessionState(v5);
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v8 = 2LL * (v4 & 0x7F);
  *(_DWORD *)(v6 + 8 * v8 + 820) = a2;
  *(_QWORD *)(v6 + 8 * v8 + 808) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_DWORD *)(v6 + 8 * v8 + 816) = v3;
  return result;
}
