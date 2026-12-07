/*
 * XREFs of NtUserGetPriorityClipboardFormat
 * Callers:
 *     <none>
 * Callees:
 *     _GetPriorityClipboardFormat
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPriorityClipboardFormat(volatile void *Address, __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int PriorityClipboardFormat; // [rsp+28h] [rbp-20h]

  v2 = (int)a2;
  EnterSharedCrit(Address, a2);
  if ( v2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    ExRaiseAccessViolation();
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(Address, 4 * v2, CurrentProcessWow64Process != 0 ? 1 : 4);
  PriorityClipboardFormat = GetPriorityClipboardFormat((unsigned int *)Address, v2);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return PriorityClipboardFormat;
}
