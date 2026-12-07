/*
 * XREFs of ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?IsOurKey@CPTPProcessor@@CA_NE_N@Z
 *     ?OnKeyPress@CPTPProcessor@@CAX_N@Z
 */

void __fastcall CPTPProcessor::OnKeyEvent(__int64 a1, char a2)
{
  char v3; // bp
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax

  v3 = a1;
  v4 = SGDGetUserSessionState(a1) + 3464;
  _InterlockedExchange64((volatile __int64 *)(v4 + 112), KeQueryPerformanceCounter(0LL).QuadPart);
  if ( (*(_BYTE *)(SGDGetUserSessionState(v5) + 13996) & 4) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v6) + 13996) & 0x10) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v6) + 14014) & 0x40) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v6) + 14015) & 1) != 0 )
  {
    if ( !*(_DWORD *)(v4 + 124) )
    {
      _InterlockedExchange64((volatile __int64 *)(v4 + 96), 0LL);
      _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL);
      v8 = SGDGetUserSessionState(v6);
      _InterlockedExchange64((volatile __int64 *)(v8 + 16472), 0LL);
      _InterlockedExchange64((volatile __int64 *)(v8 + 16480), 0LL);
    }
    v7 = 1;
  }
  else
  {
    LOBYTE(v6) = v3;
    v7 = 0;
    if ( CPTPProcessor::IsOurKey(v6, a2) )
    {
      CPTPProcessor::OnKeyPress(a2);
    }
  }
  *(_DWORD *)(v4 + 124) = v7;
}
