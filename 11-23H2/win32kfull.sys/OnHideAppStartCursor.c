/*
 * XREFs of ?OnHideAppStartCursor@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzUpdateCursorImage
 */

void OnHideAppStartCursor(void)
{
  AtomicExecutionCheck *v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 CurrentThreadWin32Thread; // rax
  struct _W32PROCESS **v6; // r10
  struct _W32PROCESS *v7; // rcx
  ULONG64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned int *v14; // rbx
  int v15; // edx
  unsigned int v16; // r8d
  struct _W32PROCESS **v17; // r11

  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) >= gtimeStartCursorHide )
  {
    v0 = (AtomicExecutionCheck *)gptiRit;
    if ( gptiCurrent != gptiRit )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2597);
    }
    AtomicExecutionCheck::EnforceConsistency(v0);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v2, v1, v3, v4);
    v6 = &gpwpCalcFirst;
    ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
    v7 = gpwpCalcFirst;
    gtimeStartCursorHide = 0;
    v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    if ( !gpwpCalcFirst )
    {
      goto LABEL_5;
    }
    while ( 1 )
    {
      v14 = (unsigned int *)((char *)v7 + 12);
      v15 = *((_DWORD *)v7 + 3);
      if ( (v15 & 6) == 4 )
      {
        v16 = *((_DWORD *)v7 + 6);
        if ( gtimeStartCursorHide < v16 )
        {
          gtimeStartCursorHide = *((_DWORD *)v7 + 6);
        }
        v17 = (struct _W32PROCESS **)((char *)v7 + 32);
        v7 = (struct _W32PROCESS *)*((_QWORD *)v7 + 4);
        if ( (int)(v8 - v16) <= 0 )
        {
          v6 = v17;
          goto LABEL_14;
        }
        *v14 = v15 & 0xFFFFFFFB;
      }
      else
      {
        v7 = (struct _W32PROCESS *)*((_QWORD *)v7 + 4);
      }
      *v6 = v7;
LABEL_14:
      if ( !v7 )
      {
        if ( gtimeStartCursorHide > (unsigned int)v8 )
        {
LABEL_6:
          zzzUpdateCursorImage();
          v13 = PsGetCurrentThreadWin32Thread(v10, v9, v11, v12);
          --*(_DWORD *)(v13 + 48);
          return;
        }
LABEL_5:
        gtimeStartCursorHide = 0;
        goto LABEL_6;
      }
    }
  }
}
