/*
 * XREFs of SmpReadySubSys
 * Callers:
 *     SmpHandleConnectionRequest
 * Callees:
 *     SmpCompleteSubSysStatusChange
 *     SmpLockKnownSubSysList
 *     SmpUnlockKnownSubSysList
 */

void __fastcall SmpReadySubSys(__int64 a1, _OWORD *a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), 0, (__int64)v4);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    *(_OWORD *)(a1 + 48) = *a2;
  }
  else
  {
    *(_DWORD *)(a1 + 24) = *(_DWORD *)a2;
  }
  SmpUnlockKnownSubSysList((__int64)v4);
  SmpCompleteSubSysStatusChange(a1);
  RtlWakeAllConditionVariable(&SmpSubSysReadyCondition);
}
