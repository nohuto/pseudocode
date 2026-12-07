/*
 * XREFs of NtUserGetPointerCursorId
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerCursorId(__int64 a1, _DWORD *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rsi
  __int64 v6; // rax
  ULONG64 v7; // rcx
  int PointerCursorId; // edi
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1;
  v10 = 0;
  v5 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  if ( v3 && !HIWORD(v3) && a2 )
  {
    v6 = SGDGetUserSessionState(v4);
    PointerCursorId = CTouchProcessor::GetPointerCursorId(*(CTouchProcessor **)(v6 + 3424), v5, v3, &v10);
    if ( PointerCursorId )
    {
      v7 = MmUserProbeAddress;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_DWORD *)MmUserProbeAddress;
      }
      *a2 = v10;
    }
  }
  else
  {
    PointerCursorId = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7);
  return PointerCursorId;
}
