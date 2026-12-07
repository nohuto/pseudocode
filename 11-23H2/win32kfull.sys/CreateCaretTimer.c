/*
 * XREFs of ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 * Callers:
 *     _SetCaretBlinkTime
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 * Callees:
 *     _SetSystemTimer
 */

void __fastcall CreateCaretTimer(struct tagWND *a1, struct tagQ *a2)
{
  if ( !*((_QWORD *)a2 + 44)
    && *(_DWORD *)(gpsi + 4984LL) != -1
    && *(_DWORD *)UPDWORDPointer(8226LL)
    && ((*(_DWORD *)(gpsi + 2236LL) & 4) != 0 || !gProtocolType) )
  {
    *((_QWORD *)a2 + 44) = SetSystemTimer(
                             (unsigned __int64)a1,
                             0xFFFFLL,
                             *(_DWORD *)(gpsi + 4984LL),
                             (__int64)CaretBlinkProc,
                             0);
    if ( *(_DWORD *)(gpsi + 4984LL) )
    {
      *((_DWORD *)a2 + 80) = *(_DWORD *)UPDWORDPointer(8226LL) / *(_DWORD *)(gpsi + 4984LL) + 1;
    }
    else
    {
      *((_DWORD *)a2 + 80) = -1;
    }
  }
}
