/*
 * XREFs of ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@@Z
 *     ?SetMouseMovePoint@QHelper@@YAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@@Z
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ApiSetEditionUpdateRawMouseMode
 *     ApiSetEditionWakeThreadForInput
 *     CoalesceInputSourceMouseMoves
 *     EtwTraceWakePump
 *     GetAppCompatFlags2QuadWord
 *     INPUTDEST_FROM_PWND
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::DetectAndApplyMouseMovePostStrategy(
        LARGE_INTEGER *this,
        const struct CInputDest *a2,
        const struct tagLOGICALPOINT *a3,
        const struct CMouseProcessor::CMoveEvent *a4,
        struct _mouseCursorEvent *a5)
{
  __int64 v9; // r14
  char v10; // cl
  char v11; // si
  __int64 *Queue; // r15
  __int64 v13; // rbx
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v15; // rdx
  const struct tagLOGICALPOINT *v16; // r8
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *UserWindow; // rbx
  __int64 v20; // rcx
  char PtiFromInputDest; // al
  __int64 v22; // rax
  __int64 v23; // rcx
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  _OWORD v31[7]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v32[40]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v33; // [rsp+158h] [rbp+58h] BYREF
  const struct CMouseProcessor::CMoveEvent *v34; // [rsp+168h] [rbp+68h] BYREF

  v34 = a4;
  if ( !*(_DWORD *)a2 )
  {
    LODWORD(v33) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5390);
  }
  v9 = *((_QWORD *)a4 + 1);
  v10 = 4;
  if ( *(_DWORD *)(v9 + 148) != 1 )
  {
    v10 = 0;
  }
  v11 = v10 | 1;
  if ( (*(_DWORD *)(v9 + 112) & 4) == 0 )
  {
    v11 = v10;
  }
  Queue = (__int64 *)CInputDest::GetQueue((__int64)a2, 2);
  if ( !Queue )
  {
    if ( !*(_QWORD *)(v9 + 8) )
    {
      LODWORD(v34) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5412);
    }
    goto LABEL_24;
  }
  CoalesceInputSourceMouseMoves((struct tagQ *)Queue, (_DWORD *)(v9 + 104));
  if ( *((_DWORD *)a2 + 23) == 2 )
  {
    v13 = *((_QWORD *)a2 + 10);
  }
  else
  {
    v13 = 0LL;
  }
  if ( qword_1C028E590 && (int)qword_1C028E590() >= 0 && qword_1C028E598 )
  {
    qword_1C028E598(v13);
  }
  if ( CInputDest::GetQueue((__int64)a2, 2) )
  {
    ThreadInfo = CInputDest::GetThreadInfo(a2);
    *(_QWORD *)(v15 + 96) = ThreadInfo;
  }
  ApiSetEditionUpdateRawMouseMode((__int64)Queue);
  QHelper::SetMouseMovePoint(a2, a3, v16);
  if ( (unsigned int)dword_1C027F830 > 5 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    v33 = Queue;
    v34 = *(const struct CMouseProcessor::CMoveEvent **)(*((_QWORD *)v34 + 1) + 88LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1C027F830,
      byte_1C02562C7,
      v17,
      v18,
      (__int64)&v34,
      (__int64)&v33);
  }
  UserWindow = (__int64 *)CInputDest::GetUserWindow(a2);
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest(v20, 0);
  EtwTraceWakePump(PtiFromInputDest, UserWindow, 0);
  if ( CInputDest::IsCompositionInput(a2) )
  {
    v11 |= 2u;
LABEL_24:
    CMouseProcessor::PostMouseMoveToInputDest(this, (__int64)a2, v9, (unsigned __int16 *)a3, v11, (__int64)a5);
    return;
  }
  if ( (v11 & 1) != 0 )
  {
    goto LABEL_24;
  }
  v22 = CInputDest::GetQueue((__int64)a2, 2);
  if ( v22 )
  {
    *(_DWORD *)(v22 + 396) |= 0x20u;
  }
  ApiSetEditionWakeThreadForInput((__int64)a2);
  v23 = Queue[18];
  if ( v23 && ((unsigned __int64)GetAppCompatFlags2QuadWord(*(_QWORD *)(v23 + 16)) & 0x2000000000000LL) != 0 )
  {
    v24 = INPUTDEST_FROM_PWND(v32, Queue[18]);
    v25 = v24[1];
    v31[0] = *v24;
    v26 = v24[2];
    v31[1] = v25;
    v27 = v24[3];
    v31[2] = v26;
    v28 = v24[4];
    v31[3] = v27;
    v29 = v24[5];
    v31[4] = v28;
    v30 = v24[6];
    v31[5] = v29;
    v31[6] = v30;
    if ( !CInputDest::operator==((int *)a2, (__int64)v31) )
    {
      LODWORD(v34) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5490);
    }
    CMouseProcessor::PostMouseMoveToInputDest(this, (__int64)a2, v9, (unsigned __int16 *)a3, 0, (__int64)a5);
  }
}
