/*
 * XREFs of TransitionCursorSuppressionState
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 *     ?RenderCursor@@YAXAEBUtagPOINTERCURSORDATA@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     ?xxxSwitchCursors@@YAXHH@Z
 *     NtUserEnableMouseInputForCursorSuppression
 *     PowerOffGdi
 *     PowerOnGdi
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33@Z
 *     ?CursorSuppressionToString@InputTraceLogging@@CAPEBDW4CURSOR_SUPPRESSION_STATE@@@Z
 *     _tlgKeywordOn
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 */

void __fastcall TransitionCursorSuppressionState(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v3; // esi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v2 = gCursorSuppressionState;
  v3 = a1;
  switch ( gCursorSuppressionState )
  {
    case 1:
    case 2:
    case 3:
    case 4:
      switch ( (_DWORD)a1 )
      {
        case 1:
          goto LABEL_15;
        case 2:
          goto LABEL_5;
        case 3:
          goto LABEL_30;
      }
      if ( (_DWORD)a1 != 8 )
      {
        break;
      }
      if ( (_DWORD)a2 )
      {
        gCursorSuppressionState = 4;
        goto LABEL_20;
      }
      SetPointerMetaVisibility(1);
      goto LABEL_36;
    case 5:
    case 6:
    case 8:
      if ( (_DWORD)a1 != 8 )
      {
        if ( (_DWORD)a1 == 2 )
        {
          if ( (_DWORD)a2 )
          {
            gCursorSuppressionState = 6;
LABEL_20:
            _InterlockedOr((volatile signed __int32 *)&Feedback::gdwPointerCursorOps, 2u);
            KeSetEvent(Feedback::gpevtPointerCursorOperation, 1, 0);
            break;
          }
          SetPointerMetaVisibility(0);
LABEL_5:
          gCursorSuppressionState = 2;
          break;
        }
        if ( (_DWORD)a1 == 1 )
        {
          if ( (_DWORD)a2 )
          {
            gCursorSuppressionState = 5;
            goto LABEL_20;
          }
          SetPointerMetaVisibility(0);
LABEL_15:
          gCursorSuppressionState = 1;
          break;
        }
        if ( (_DWORD)a1 != 3 )
        {
          break;
        }
        if ( (_DWORD)a2 )
        {
          gCursorSuppressionState = 7;
          goto LABEL_20;
        }
        SetPointerMetaVisibility(0);
LABEL_30:
        gCursorSuppressionState = 3;
        break;
      }
LABEL_36:
      gCursorSuppressionState = 8;
      break;
    case 9:
      gCursorSuppressionState = ReadCursorSuppressionConfig(a1, a2, (unsigned int)(gCursorSuppressionState - 8));
      SetPointerMetaVisibility(gCursorSuppressionState == 0);
      break;
  }
  if ( (unsigned int)dword_1C035F0A0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 8LL) )
    {
      v7 = (__int64)InputTraceLogging::CursorSuppressionToString(gCursorSuppressionState);
      v8 = (__int64)InputTraceLogging::CursorSuppressionToString(v3);
      v6 = (__int64)InputTraceLogging::CursorSuppressionToString(v2);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)&dword_1C035F0A0,
        (unsigned __int8 *)dword_1C031F850,
        v4,
        v5,
        (void **)&v6,
        (void **)&v8,
        (void **)&v7);
    }
  }
}
