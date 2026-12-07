/*
 * XREFs of ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxCreateWindowEx
 *     xxxInheritWindowMonitor
 *     xxxNotifyMonitorChanged
 * Callees:
 *     _IsTopLevelWindow
 *     xxxSendMessage
 */

void __fastcall xxxConsiderPreferredDpiChange(struct tagWND *a1)
{
  __int64 v2; // r8
  unsigned int v3; // edx

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 3 && IsTopLevelWindow((__int64)a1) )
  {
    v3 = *(unsigned __int16 *)(*(_QWORD *)(ValidateHmonitorNoRip(*(_QWORD *)(v2 + 256)) + 40) + 84LL);
    if ( ((*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF) != (_WORD)v3 && *((_WORD *)a1 + 152) != (_WORD)v3 )
    {
      *((_WORD *)a1 + 152) = v3;
      xxxSendMessage(a1, 742LL, v3);
    }
  }
}
