/*
 * XREFs of ?xxxTooltipQeventHandler@@YAXPEAUtagMSG@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     ?xxxTooltipCreateCallback@@YAXPEAUHWND__@@H@Z
 */

void __fastcall xxxTooltipQeventHandler(struct tagMSG *a1)
{
  if ( LODWORD(a1->lParam) )
  {
    xxxTooltipCallback(0, 0LL, 0LL);
  }
  else
  {
    xxxTooltipCreateCallback(a1->hwnd, a1->wParam);
  }
}
