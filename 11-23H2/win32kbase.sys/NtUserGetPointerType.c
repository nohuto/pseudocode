/*
 * XREFs of NtUserGetPointerType
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerType(__int64 a1, _DWORD *a2)
{
  int v3; // esi
  ULONG64 v4; // rcx
  __int64 v5; // r14
  int v6; // ebx
  __int64 v7; // rax
  unsigned int v9; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1;
  v9 = 0;
  v5 = PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  if ( v3 && !HIWORD(v3) && a2 )
  {
    v6 = 1;
    if ( v3 == 1 )
    {
      v9 = 4;
    }
    else
    {
      v7 = SGDGetUserSessionState(v4);
      if ( !CTouchProcessor::GetThreadPointerData(
              *(CTouchProcessor **)(v7 + 3424),
              (struct tagTHREADINPUTPOINTERLIST *)(v5 + 1136),
              v3,
              &v9,
              0LL,
              0LL) )
      {
        UserSetLastError(87);
        v6 = 0;
      }
    }
    if ( v6 )
    {
      v4 = MmUserProbeAddress;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_DWORD *)MmUserProbeAddress;
      }
      *a2 = v9;
    }
  }
  else
  {
    v6 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v4);
  return v6;
}
