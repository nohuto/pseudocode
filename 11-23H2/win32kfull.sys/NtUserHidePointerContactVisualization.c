/*
 * XREFs of NtUserHidePointerContactVisualization
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserHidePointerContactVisualization(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  if ( (unsigned int)(a1 - 2) > 0xFFFD )
  {
    v8 = 0;
    UserSetLastError(87);
  }
  else
  {
    v5 = SGDGetUserSessionState(v3, v2, v4);
    LODWORD(v12) = 1;
    v8 = CTouchProcessor::SetPointerVisualization(*(_QWORD *)(v5 + 3432), (unsigned __int16)a1, 0LL, 0LL, v12);
  }
  UserSessionSwitchLeaveCrit(v7, v6, v9, v10);
  return v8;
}
