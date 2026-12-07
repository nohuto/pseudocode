/*
 * XREFs of ?NtUserfnHkINLPDEBUGHOOKSTRUCT@@YA_JK_KPEAUtagDEBUGHOOKINFO@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     __security_check_cookie
 *     GetDebugHookLParamSize
 *     xxxCallNextHookEx
 */

__int64 __fastcall NtUserfnHkINLPDEBUGHOOKSTRUCT(unsigned int a1, unsigned __int64 a2, struct tagDEBUGHOOKINFO *a3)
{
  unsigned int DebugHookLParamSize; // ebx
  __int64 CurrentProcessWow64Process; // rax
  struct tagDEBUGHOOKINFO Address; // [rsp+28h] [rbp-40h] BYREF

  memset(&Address, 0, sizeof(Address));
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagDEBUGHOOKINFO *)MmUserProbeAddress;
  }
  Address = *a3;
  DebugHookLParamSize = GetDebugHookLParamSize(a2, (__int64)&Address, (__int64)a3);
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead((volatile void *)Address.lParam, DebugHookLParamSize, CurrentProcessWow64Process != 0 ? 1 : 4);
  return xxxCallNextHookEx(a1, a2, (__int64)&Address);
}
