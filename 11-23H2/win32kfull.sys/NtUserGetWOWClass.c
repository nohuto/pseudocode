/*
 * XREFs of NtUserGetWOWClass
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetWOWClass
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall NtUserGetWOWClass(__int64 a1, ULONG64 a2)
{
  ULONG64 v2; // rbx
  struct tagTHREADINFO *v4; // rdi
  int v5; // ecx
  size_t *v6; // rdx
  ULONG64 v7; // r8
  _QWORD *WOWClass; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rbx

  v2 = a2;
  EnterSharedCrit(a1, a2);
  v4 = PtiCurrentShared();
  if ( v2 >= MmUserProbeAddress )
  {
    v2 = MmUserProbeAddress;
  }
  v5 = *(_DWORD *)v2;
  v6 = *(size_t **)(v2 + 8);
  if ( ((unsigned __int8)v6 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v7 = (ULONG64)v6 + (unsigned __int16)v5 + 2;
  if ( v7 <= (unsigned __int64)v6 || v7 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v5 > (unsigned __int16)HIWORD(*(_DWORD *)v2) )
  {
    if ( (v5 & 1) == 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( (v5 & 1) != 0 )
  {
LABEL_12:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2820);
LABEL_13:
    ExRaiseAccessViolation();
  }
  WOWClass = GetWOWClass(a1, v6);
  v13 = WOWClass;
  if ( WOWClass )
  {
    v13 = (_QWORD *)(WOWClass[1] - *((_QWORD *)v4 + 60));
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v13;
}
