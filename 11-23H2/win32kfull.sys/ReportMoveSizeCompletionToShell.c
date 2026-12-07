/*
 * XREFs of ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEAUtagWND@@@Z
 *     ?WindowSizingCompleted@NotifyShell@@YAXPEAUtagWND@@KW4ARRANGED_WINDOW_SIZE_RESULT@@@Z
 */

void __fastcall ReportMoveSizeCompletionToShell(const struct MOVESIZEDATA *a1, enum tagINPUT_MESSAGE_DEVICE_TYPE a2)
{
  int v2; // r15d
  char v3; // r12
  char v5; // bp
  char v6; // r14
  __int64 *v7; // rsi
  __int64 v8; // r13
  int v9; // r8d
  const struct tagWND *v10; // rcx
  unsigned __int16 v11; // dx

  v2 = *((_DWORD *)a1 + 50);
  v3 = a2;
  if ( (v2 & 0x20000000) == 0 )
  {
    v5 = 1;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  v5 = 0;
  if ( (v2 & 0x80000) != 0 )
  {
    goto LABEL_3;
  }
  v6 = 1;
LABEL_4:
  v7 = (__int64 *)*((_QWORD *)a1 + 2);
  v8 = *(_QWORD *)(v7[3] + 328);
  if ( v8 )
  {
    if ( IsShellParticipatesInSizing(*((struct tagWND **)a1 + 2)) )
    {
      v9 = 2;
      if ( (*((_DWORD *)a1 + 81) & 2) != 0 )
      {
        if ( !v5 )
        {
          v9 = v6 != 0;
        }
        NotifyShell::WindowSizingCompleted(v7, *((_DWORD *)a1 + 80), v9);
      }
    }
    else if ( !v5 && !v6 )
    {
      if ( IsSemiMaximized((const struct tagWND *)v7) )
      {
        NotifyShell::ArrangementCompleted(v10, *((unsigned int *)a1 + 80), 1);
        CInputGlobals::SetPtiLastWoken(gpInputGlobals, *(_QWORD *)(v8 + 16), 0LL);
      }
      else if ( (v2 & 0x6000) != 0 )
      {
        NotifyShell::ArrangementCompleted(v10, *((unsigned int *)a1 + 80), 2);
      }
    }
    v11 = 3;
    if ( *((_DWORD *)a1 + 44) != 9 )
    {
      v11 = 1;
    }
    NotifyShell::DragSizeInfo(*((const struct tagWND **)a1 + 2), v11, v3);
  }
}
