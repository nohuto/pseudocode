/*
 * XREFs of ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callers:
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?Execute@ShellHangDetection@@YAXXZ
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     _PostMessage
 */

char __fastcall xxxReportWindowHotKey(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  char v3; // si
  char v4; // di
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v15; // r8

  v3 = a3;
  v4 = a3 & 1;
  if ( *(_DWORD *)(a1 + 40) == -7 )
  {
    *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13836) = 0;
  }
  ShellHangDetection::Execute((ShellHangDetection *)a1);
  if ( *(_QWORD *)(SGDGetUserSessionState(v8, v7, v9) + 13792) )
  {
    *(_QWORD *)(SGDGetUserSessionState(v11, v10, v12) + 13792) = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 56);
  if ( v13 != a1 + 56 )
  {
    return xxxReportHotKeyToShell(
             *(__int64 **)(v13 - 24),
             *(unsigned __int16 *)(a1 + 32) | (*(unsigned __int16 *)(a1 + 36) << 16),
             *(int *)(v13 - 12),
             *(_QWORD *)(v13 - 8),
             v3);
  }
  PostMessage(a2, 274LL, 0xF130uLL, 0LL);
  LOBYTE(v15) = v4;
  return CInputGlobals::SetPtiLastWoken(gpInputGlobals, *(_QWORD *)(a2 + 16), v15);
}
