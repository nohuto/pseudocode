/*
 * XREFs of CoalesceInputSourceMouseMoves
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     IsEqualInputSource
 *     PostPendingMouseMove
 */

void __fastcall CoalesceInputSourceMouseMoves(struct tagQ *a1, _DWORD *a2)
{
  if ( a2 )
  {
    if ( (*((_DWORD *)a1 + 99) & 0x20) == 0 )
    {
LABEL_3:
      *((_DWORD *)a1 + 105) = *a2;
      *((_DWORD *)a1 + 106) = a2[1];
      return;
    }
    if ( !IsEqualInputSource((_DWORD *)a1 + 105, (struct tagPOINT *)a2) )
    {
      if ( (*((_DWORD *)a1 + 106) & 0xFFFFFFFB) != 0 )
      {
        if ( (a2[1] & 0xFFFFFFFB) != 0 )
        {
          if ( (*((_DWORD *)PtiCurrentShared() + 124) & 1) == 0 )
          {
            PostPendingMouseMove(a1);
          }
          goto LABEL_3;
        }
      }
      else if ( (a2[1] & 0xFFFFFFFB) != 0 )
      {
        goto LABEL_3;
      }
    }
  }
}
