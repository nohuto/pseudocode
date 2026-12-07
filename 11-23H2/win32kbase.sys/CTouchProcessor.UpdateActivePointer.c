/*
 * XREFs of ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callers:
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 *     ?UpdateStateIndicator@CTouchProcessor@@QEAAXPEAUCInputPointerNode@@I_KUtagPOINT@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

__int64 __fastcall CTouchProcessor::UpdateActivePointer(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3,
        struct CInputDest *a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int *a7,
        unsigned int a8,
        unsigned __int16 a9)
{
  char *v9; // rsi
  __int16 v11; // r15
  int v12; // r14d
  unsigned int v13; // r12d
  int v14; // r13d
  char v15; // bl
  char v16; // dl
  char v17; // r8
  struct CInputPointerNode *NodeById; // rdi
  char v19; // dl
  char v20; // dl
  __int64 v21; // r8
  char v23; // dl
  char v24; // dl
  char v25; // dl
  char v26; // dl
  __int64 v27; // rcx
  __int64 v28; // r9
  int v29; // eax
  struct CInputDest *Target; // rax
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // dx
  char v33; // dl
  __int64 v34; // [rsp+28h] [rbp-150h]
  __int64 v35; // [rsp+38h] [rbp-140h]
  _BYTE v39[128]; // [rsp+A0h] [rbp-D8h] BYREF

  v9 = (char *)a3 + 160;
  v11 = *((_WORD *)a3 + 80);
  v12 = *((_DWORD *)a3 + 42);
  v13 = *((_DWORD *)a3 + 45);
  v14 = 0;
  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1515);
  }
  v15 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v17 = 0;
  }
  if ( v16 || v17 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x31u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  *a6 = 0;
  *a7 = 0;
  NodeById = CTouchProcessor::FindNodeById(this, v11, 1, 1);
  if ( !NodeById )
  {
    NodeById = CTouchProcessor::CreateNode(this, v11, v12, v13, a9);
    v14 = 1;
  }
  if ( !NodeById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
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
        2u,
        4u,
        0x32u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v15 = 0;
    }
    if ( v20 || v15 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v15,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x33u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v21 = 2LL;
LABEL_34:
    InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)v9, v21);
    return 0LL;
  }
  if ( !v14 && (*((_DWORD *)v9 + 5) & 1) == 0 )
  {
    if ( *((_DWORD *)NodeById + 15) != v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v23 = 0;
      }
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_LL(
          WPP_GLOBAL_Control->Logger,
          v23,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          v34,
          0x34u,
          v35);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v24 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v15 = 0;
      }
      if ( v24 || v15 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v15,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x35u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v21 = 3LL;
      goto LABEL_34;
    }
    if ( !CTouchProcessor::SetNewValidState(this, v13, NodeById) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1553);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v25 = 0;
      }
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          4u,
          0x36u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v26 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v15 = 0;
      }
      if ( v26 || v15 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v15,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x37u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v21 = 4LL;
      goto LABEL_34;
    }
  }
  v27 = *((_QWORD *)NodeById + 5);
  if ( !v27 )
  {
    v27 = *((_QWORD *)NodeById + 6);
  }
  if ( !v27 )
  {
    *(_OWORD *)((char *)NodeById + 40) = *((_OWORD *)v9 + 10);
  }
  v28 = *((_QWORD *)v9 + 11);
  *((_DWORD *)v9 + 45) = -__CFSHR__(*((_DWORD *)a2 + 57), 9);
  v29 = *((unsigned __int16 *)NodeById + 16);
  *((_DWORD *)v9 + 5) &= ~0x4000000u;
  *((_DWORD *)v9 + 3) = v29;
  CTouchProcessor::UpdateStateIndicator(this, NodeById, v13, v28, *(POINT *)(v9 + 48));
  Target = CTouchProcessor::UpdateInputCaptureAndGetTarget(
             this,
             (struct CInputDest *)v39,
             a2,
             (__int64)v9,
             (__int64)NodeById,
             v13,
             a6,
             (int *)a7,
             a8);
  CInputDest::operator=((__int64)a4, Target);
  CInputDest::SetEmpty((CInputDest *)v39);
  *((_DWORD *)a3 + 119) = *((_DWORD *)NodeById + 58);
  *a6 |= v14;
  v31 = *a6 | (2 * (*((_DWORD *)NodeById + 75) & 4));
  *a6 = v31;
  v32 = v31 | (2 * (*((_WORD *)NodeById + 150) & 1));
  *a6 = v32;
  *a6 = v32 | (2 * (*((_DWORD *)NodeById + 75) & 2));
  *a5 = *((_DWORD *)NodeById + 16) & 0x1F0;
  *((_DWORD *)NodeById + 16) = v13;
  v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v15 = 0;
  }
  if ( v33 || v15 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v33,
      v15,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x38u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return *((unsigned __int16 *)NodeById + 16);
}
