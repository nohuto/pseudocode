/*
 * XREFs of ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetExtraInfoForHook@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?InformUMObservers@Mouse@InputTraceLogging@@SAXAEBU_MIT_MOUSE_INPUT_OBSERVER_PACKET@@@Z
 *     ?IsInputThreadDesktopActive@CMasterInputThread@@QEBA_NXZ
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

void __fastcall CMouseProcessor::InformUMObservers(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 ExtraInfoForHook; // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int WheelMessage; // eax
  _QWORD v16[10]; // [rsp+30h] [rbp-50h] BYREF

  if ( CMasterInputThread::IsInputThreadDesktopActive(this) && (*((_DWORD *)this + 2) & 6) != 0 )
  {
    memset(v16, 0, 0x48uLL);
    v8 = *((_QWORD *)a2 + 1);
    LODWORD(v16[0]) = 72;
    v9 = *(_QWORD *)(v8 + 88);
    v16[3] = *a3;
    v10 = (__int64)*a4;
    v16[1] = v9;
    *(_QWORD *)((char *)&v16[7] + 4) = v10;
    ExtraInfoForHook = CMouseProcessor::CMouseEvent::GetExtraInfoForHook(a2);
    v12 = *((_DWORD *)a2 + 4);
    v16[5] = ExtraInfoForHook;
    LODWORD(v16[6]) = 4;
    v13 = v12 - 1;
    if ( !v13 )
    {
      LODWORD(v16[7]) = 0;
      LODWORD(v16[4]) = 512;
      goto LABEL_11;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3524);
LABEL_11:
        LODWORD(v16[2]) ^= (LOBYTE(v16[2]) ^ (unsigned __int8)(*(_DWORD *)(*((_QWORD *)a2 + 1) + 112LL) >> 7)) & 1;
        InputTraceLogging::Mouse::InformUMObservers((const struct _MIT_MOUSE_INPUT_OBSERVER_PACKET *)v16);
        SendMessageTo(11LL, v16, 0x48u);
        return;
      }
      LODWORD(v16[7]) = *((unsigned __int16 *)a2 + 16);
      WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    }
    else
    {
      LODWORD(v16[7]) = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
      WheelMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
    }
    LODWORD(v16[4]) = WheelMessage;
    goto LABEL_11;
  }
}
