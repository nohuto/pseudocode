/*
 * XREFs of ?ReportSvcStatus@@YAJKKK@Z @ 0x180167554
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x1801799F0 (-HandleStopEvent@@YAJXZ.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x180179EE4 (-RegisterStopCallback@@YAJXZ.c)
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x18017A600 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18017B040 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?SvcInit@@YAJXZ @ 0x18017B5A0 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReportSvcStatus(DWORD a1, DWORD a2, DWORD a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  g_SvcStatus.dwControlsAccepted = 0;
  g_SvcStatus.dwCurrentState = a1;
  g_SvcStatus.dwWin32ExitCode = a2;
  g_SvcStatus.dwWaitHint = a3;
  if ( a1 != 2 && ((g_SvcStatus.dwControlsAccepted = 5061, a1 == 4) || a1 == 1) )
    g_SvcStatus.dwCheckPoint = 0;
  else
    g_SvcStatus.dwCheckPoint = dword_18045662C++;
  if ( SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x127,
             (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v3);
}
