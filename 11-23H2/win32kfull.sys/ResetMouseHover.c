/*
 * XREFs of ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     TrackMouseEvent
 * Callees:
 *     _SetSystemTimer
 */

void __fastcall ResetMouseHover(struct tagDESKTOP *a1, struct tagPOINT a2)
{
  LONG x; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // ebx
  LONG y; // [rsp+5Ch] [rbp+14h]

  y = a2.y;
  x = a2.x;
  SetSystemTimer(*((_QWORD *)a1 + 24), 65530LL, *((_DWORD *)a1 + 55), (__int64)xxxSystemTimerProc, 0);
  v7 = y + (*(_DWORD *)(SGDGetUserSessionState(v5, v4, v6) + 15928) >> 1);
  v11 = x + (*(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 15924) >> 1);
  v15 = *(_DWORD *)(SGDGetUserSessionState(v13, v12, v14) + 15928) >> 1;
  v16 = y - v15;
  v19 = x - (*(_DWORD *)(SGDGetUserSessionState(v15, v17, v18) + 15924) >> 1);
  *((_DWORD *)a1 + 54) = v7;
  *((_DWORD *)a1 + 51) = v19;
  *((_DWORD *)a1 + 52) = v16;
  *((_DWORD *)a1 + 53) = v11;
}
