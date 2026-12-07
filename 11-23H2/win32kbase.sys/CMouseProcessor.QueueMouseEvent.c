/*
 * XREFs of ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CoalesceInput@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@_N@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ApiSetEditionInitiateMouseEventProcessing
 *     EtwTraceMouseInputCoalesced
 *     IsEditionComputeInjectorUIPISupported
 *     IsEqualInputSource
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::QueueMouseEvent(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        const struct _SUBPIXELS *a3,
        const struct tagUIPI_INFO_INT *a4,
        const struct tagPOINT *a5)
{
  unsigned int v8; // edi
  CMouseProcessor::CMouseQueue *v9; // r13
  char *v10; // rsi
  struct tagPOINT v11; // rbx
  char v12; // r15
  struct CMouseProcessor::RawMouseEvent *v13; // rax
  struct CMouseProcessor::RawMouseEvent *v14; // rsi
  char v15; // dl
  struct tagPOINT v16; // rcx
  unsigned __int64 *v17; // rcx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // dl
  bool v20; // al
  int v21; // eax
  __int16 v22; // ax
  char v23; // dl
  unsigned __int64 *v24; // rcx
  char v25; // [rsp+40h] [rbp-C0h]
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  struct tagPOINT v27; // [rsp+48h] [rbp-B8h] BYREF
  bool v28; // [rsp+50h] [rbp-B0h]
  bool v29; // [rsp+51h] [rbp-AFh]
  PULONG_PTR PushLock; // [rsp+58h] [rbp-A8h] BYREF
  const struct _SUBPIXELS *v31; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  int v34; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+90h] [rbp-70h] BYREF
  __int128 *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  struct tagPOINT *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  PULONG_PTR *p_PushLock; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  const struct _SUBPIXELS **v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]

  v31 = a3;
  v28 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
  v8 = 0;
  v29 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 256);
  v25 = 0;
  v33 = 0LL;
  v34 = 0;
  if ( !v28 || (int)IsEditionComputeInjectorUIPISupported() < 0 )
  {
    goto LABEL_2;
  }
  v20 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1);
  if ( a4 )
  {
    if ( v20 )
    {
      v26 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3153);
    }
    v21 = *((_DWORD *)a4 + 2);
    v33 = *(_QWORD *)a4;
    v34 = v21;
  }
  else
  {
    if ( v20 )
    {
      goto LABEL_2;
    }
    if ( qword_1C028EBD8 )
    {
      qword_1C028EBD8(&v33);
    }
  }
  v25 = 1;
LABEL_2:
  PushLock = (PULONG_PTR)((char *)this + 2768);
  RIMLockExclusive((PULONG_PTR)this + 346);
  v9 = (CMouseProcessor *)((char *)this + 72);
  if ( *((_WORD *)this + 1381) )
  {
    v10 = (char *)v9 + 168 * *((unsigned __int16 *)this + 1380);
  }
  else
  {
    v10 = 0LL;
  }
  if ( *((_DWORD *)a2 + 22) == 1 || *((_DWORD *)a2 + 22) == 2 )
  {
    v27.x = 2;
  }
  else
  {
    if ( (unsigned int)(*((_DWORD *)a2 + 22) - 3) > 1 )
    {
      v22 = *((_WORD *)a2 + 1);
      if ( (v22 & 0x10) != 0 )
      {
        v27.x = 4;
      }
      else if ( (v22 & 0x40) != 0 )
      {
        v27.x = 8;
      }
      else if ( (v22 & 0x80u) == 0 )
      {
        v27.x = (v22 & 0x100 | 0x10u) >> 3;
      }
      else
      {
        v27.x = 18;
      }
      if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 64) )
      {
        v27.y = 1;
      }
      else
      {
        v27.y = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16) ? 2 : 0;
      }
      goto LABEL_9;
    }
    v27.x = 0;
  }
  v27.y = 4;
LABEL_9:
  v11 = v27;
  v12 = v10
     && !*((_WORD *)v10 + 14)
     && IsEqualInputSource((_DWORD *)v10 + 26, &v27)
     && !*((_WORD *)a2 + 2)
     && (*((_BYTE *)a2 + 2) & 8) == 0
     && *(_QWORD *)(v10 + 148) == *((_QWORD *)a2 + 10);
  v13 = CMouseProcessor::CMouseQueue::GetItemForWrite(v9, v12);
  v14 = v13;
  if ( v12 )
  {
    if ( !v13 )
    {
      v26 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3182);
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        6u,
        0x14u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    EtwTraceMouseInputCoalesced((__int64)v18);
    InputTraceLogging::Mouse::CoalesceInput();
    goto LABEL_20;
  }
  if ( v13 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v15 = 0;
    }
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        6u,
        0x16u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    *((_WORD *)v14 + 12) = *(_WORD *)a2;
    *((_WORD *)v14 + 14) = *((_WORD *)a2 + 2);
    *((_WORD *)v14 + 15) = *((_WORD *)a2 + 3);
    *((_DWORD *)v14 + 8) = *((_DWORD *)a2 + 2);
    *((_WORD *)v14 + 18) = *((_WORD *)a2 + 1);
    *((struct tagPOINT *)v14 + 13) = v11;
    *((_DWORD *)v14 + 39) = *((_DWORD *)a2 + 18);
    *(_QWORD *)((char *)v14 + 148) = *((_QWORD *)a2 + 10);
LABEL_20:
    *(_OWORD *)v14 = *(_OWORD *)((char *)a2 + 24);
    *((_QWORD *)v14 + 2) = *((_QWORD *)a2 + 5);
    *((_DWORD *)v14 + 10) = *((_DWORD *)a2 + 5);
    *(_QWORD *)((char *)v14 + 60) = 0LL;
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000) )
    {
      v27 = *(struct tagPOINT *)((char *)a2 + 12);
      v16 = v27;
      *(struct tagPOINT *)((char *)v14 + 52) = v27;
      *(_QWORD *)((char *)v14 + 44) = 0LL;
    }
    else
    {
      *(struct tagPOINT *)((char *)v14 + 52) = gptCursorAsync;
      v16 = gptCursorAsync;
      v27 = *(struct tagPOINT *)((char *)a2 + 12);
      *(struct tagPOINT *)((char *)v14 + 44) = v27;
      if ( v31 )
      {
        *(_QWORD *)((char *)v14 + 60) = *(_QWORD *)v31;
      }
    }
    *(struct tagPOINT *)((char *)v14 + 68) = v16;
    *((_OWORD *)v14 + 5) = *((_OWORD *)a2 + 3);
    *((_QWORD *)v14 + 12) = *((_QWORD *)a2 + 8);
    *((_DWORD *)v14 + 28) = CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions((__int64)a2);
    if ( v25 )
    {
      if ( !v28 || CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1) )
      {
        v26 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3252);
      }
      *(_QWORD *)&v32 = v33;
      DWORD2(v32) = v34;
      BYTE12(v32) = 1;
      *(_OWORD *)((char *)v14 + 116) = v32;
    }
    if ( a5 )
    {
      *((_DWORD *)v14 + 28) |= 0x4000u;
      *(struct tagPOINT *)((char *)v14 + 68) = *a5;
    }
    v17 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v17, 0);
    KeLeaveCriticalRegion();
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
    {
      v26 = *((unsigned __int16 *)v14 + 15);
      LODWORD(v31) = *((unsigned __int16 *)v14 + 14);
      LODWORD(PushLock) = *((_DWORD *)v14 + 14);
      v27.x = *((_DWORD *)v14 + 13);
      *(_QWORD *)&v32 = *((_QWORD *)v14 + 11);
      v44 = &v26;
      v42 = &v31;
      p_PushLock = &PushLock;
      v38 = &v27;
      v36 = &v32;
      v45 = 4LL;
      v43 = 4LL;
      v41 = 4LL;
      v39 = 4LL;
      v37 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C02565A3,
        0LL,
        0LL,
        7u,
        &v35);
    }
    if ( v29 )
    {
      LOBYTE(v8) = *((_DWORD *)a2 + 22) != 0;
      ApiSetEditionInitiateMouseEventProcessing(0, v8);
    }
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v23 = 0;
  }
  if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v23,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      2u,
      6u,
      0x15u,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
  }
  v24 = PushLock;
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(v24, 0);
  KeLeaveCriticalRegion();
  LOBYTE(v8) = *((_DWORD *)a2 + 22) != 0;
  ApiSetEditionInitiateMouseEventProcessing(1u, v8);
  InputTraceLogging::Mouse::DropInput(*((_QWORD *)a2 + 7), 5LL);
}
