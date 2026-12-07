/*
 * XREFs of zzzWakeInputIdle
 * Callers:
 *     xxxDesktopThreadWaiter
 * Callees:
 *     zzzCalcStartCursorHide
 */

void __fastcall zzzWakeInputIdle(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  _KEVENT *v5; // rcx
  int v6; // eax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v4 = *(_QWORD *)(a1 + 432);
  if ( !*(_QWORD *)(v4 + 336) )
  {
    *(_QWORD *)(v4 + 336) = a1;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 432) + 336LL) == a1 )
  {
    EtwTraceWakeInputIdle(0LL, a1);
    v5 = *(_KEVENT **)(v3 + 16);
    if ( v5 )
    {
      if ( v5 == (_KEVENT *)-1LL )
      {
        goto LABEL_8;
      }
      KeSetEvent(v5, 1, 0);
      ObfDereferenceObject(*(PVOID *)(v3 + 16));
    }
    *(_QWORD *)(v3 + 16) = -1LL;
  }
LABEL_8:
  v6 = *(_DWORD *)(v3 + 12);
  if ( (v6 & 4) != 0 )
  {
    *(_DWORD *)(v3 + 12) = v6 & 0xFFFFFFFB;
    zzzCalcStartCursorHide(0LL, 0);
  }
}
