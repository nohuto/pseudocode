/*
 * XREFs of NlsKbdSendIMENotification
 * Callers:
 *     NlsKbdSendIMEProc
 * Callees:
 *     <none>
 */

char __fastcall NlsKbdSendIMENotification(__int64 a1, int a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax

  v3 = a1;
  v5 = *(_QWORD *)(SGDGetUserSessionState(a1) + 13848);
  if ( v5 && (*(_BYTE *)(v5 + 2) & 1) != 0 )
  {
    *(_WORD *)(SGDGetUserSessionState(v4) + 13976) = 0;
    *(_DWORD *)(SGDGetUserSessionState(v7) + 13980) = v3;
    *(_DWORD *)(SGDGetUserSessionState(v8) + 13984) = a2;
    v10 = SGDGetUserSessionState(v9);
    *(_DWORD *)(v10 + 12616) |= 4u;
  }
  return 1;
}
