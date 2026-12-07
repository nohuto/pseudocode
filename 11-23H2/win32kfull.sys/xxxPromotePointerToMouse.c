/*
 * XREFs of xxxPromotePointerToMouse
 * Callers:
 *     NtUserPromotePointer
 *     xxxDefPointerProc
 * Callees:
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     UserSetLastError
 */

__int64 __fastcall xxxPromotePointerToMouse(__int16 a1, unsigned int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _LIST_ENTRY *ThreadPointerData; // rbx
  __int64 v6; // r8
  __int64 v8; // rax

  ThreadPointerData = GetThreadPointerData((struct _LIST_ENTRY *)(gptiCurrent + 1136LL), a1, 0LL, 0LL);
  if ( ThreadPointerData )
  {
    v8 = SGDGetUserSessionState(v4, v3, v6);
    return CTouchProcessor::PromotePointerDataToMouse(*(_QWORD *)(v8 + 3432), (__int64)ThreadPointerData, a2);
  }
  else
  {
    UserSetLastError(87);
    return 0LL;
  }
}
