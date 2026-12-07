/*
 * XREFs of ClosePointerDeviceProcessEvents
 * Callers:
 *     InitializePointerDevicesPresenceState
 * Callees:
 *     <none>
 */

int __fastcall ClosePointerDeviceProcessEvents(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax

  if ( *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16344) )
  {
    v6 = SGDGetUserSessionState(v4, v3, v5);
    NtClose(*(HANDLE *)(v6 + 16344));
  }
  v7 = SGDGetUserSessionState(v4, v3, v5);
  if ( *(_QWORD *)(v7 + 16352) )
  {
    v11 = SGDGetUserSessionState(v9, v8, v10);
    LODWORD(v7) = NtClose(*(HANDLE *)(v11 + 16352));
  }
  return v7;
}
