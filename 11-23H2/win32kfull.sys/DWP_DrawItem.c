/*
 * XREFs of ?DWP_DrawItem@@YAXPEAUtagDRAWITEMSTRUCT@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ClientFrame
 */

void __fastcall DWP_DrawItem(struct tagDRAWITEMSTRUCT *a1)
{
  UINT itemAction; // eax

  if ( a1->CtlType == 2 )
  {
    itemAction = a1->itemAction;
    if ( itemAction == 4 || itemAction == 1 && (a1->itemState & 0x10) != 0 )
    {
      ClientFrame((__int64)a1->hDC, &a1->rcItem.left, *(_QWORD *)(gpsi + 4944LL));
    }
  }
}
