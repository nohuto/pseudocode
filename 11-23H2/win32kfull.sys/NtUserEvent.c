/*
 * XREFs of NtUserEvent
 * Callers:
 *     <none>
 * Callees:
 *     xxxCsEvent
 */

__int64 __fastcall NtUserEvent(unsigned __int64 Src)
{
  __int64 CurrentProcessWow64Process; // rax
  __int64 v3; // rdx
  unsigned int v4; // edi
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  EnterCrit(0LL, 0LL);
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  v3 = 0LL;
  if ( !CurrentProcessWow64Process )
  {
    v3 = 3LL;
  }
  if ( (v3 & Src) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v4 = *(unsigned __int16 *)(Src + 6);
  v5 = PsGetCurrentProcessWow64Process(MmUserProbeAddress);
  ProbeForRead((volatile void *)(Src + 8), v4, v5 != 0 ? 1 : 4);
  v6 = xxxCsEvent((void *)Src, v4);
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v6;
}
