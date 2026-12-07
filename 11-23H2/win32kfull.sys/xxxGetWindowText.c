/*
 * XREFs of xxxGetWindowText
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     xxxDefWindowProc
 *     xxxSendMessage
 */

__int64 __fastcall xxxGetWindowText(struct tagWND *a1, _WORD *a2)
{
  __int64 result; // rax

  *a2 = 0;
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) == *(_QWORD *)(gptiCurrent + 432LL) )
  {
    xxxSendMessage(a1, 13LL, 256LL);
  }
  else
  {
    xxxDefWindowProc(a1);
  }
  result = 0LL;
  *a2 = 0;
  return result;
}
