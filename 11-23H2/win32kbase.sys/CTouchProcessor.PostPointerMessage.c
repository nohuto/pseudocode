/*
 * XREFs of ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?GetExecutionEnvironment@CBaseProcessor@@KA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ApiSetEditionPostInputMessage
 *     CheckAccessEx
 *     EtwTraceUIPIInputError
 *     flagString
 *     GetPointerInputSource
 *     HMValidateHandleNoSecure
 *     messageString
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL
 */

__int64 __fastcall CTouchProcessor::PostPointerMessage(
        CTouchProcessor *this,
        const struct CInputDest *a2,
        const struct CPointerInputFrame *a3,
        const struct CPointerInfoNode *a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        int a9)
{
  unsigned int v10; // r15d
  const struct CPointerInfoNode *v11; // r14
  __int64 v12; // rcx
  __int64 Queue; // rsi
  char v14; // r13
  struct tagTHREADINFO *ThreadInfo; // rdi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // esi
  unsigned __int64 v20; // r12
  char v21; // al
  __int64 v22; // rdx
  bool v23; // cf
  unsigned int v24; // esi
  __int64 v26; // [rsp+20h] [rbp-E8h]
  __int64 v27; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+38h] [rbp-D0h]
  char v30; // [rsp+90h] [rbp-78h]
  __int64 v31; // [rsp+98h] [rbp-70h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-58h]
  char v34; // [rsp+110h] [rbp+8h]

  v10 = 0;
  v31 = 0LL;
  v11 = a4;
  Queue = CInputDest::GetQueue((__int64)a2, 0);
  v14 = 1;
  if ( !Queue )
  {
    goto LABEL_24;
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10228);
  }
  ThreadInfo = CInputDest::GetThreadInfo(a2);
  if ( !ThreadInfo )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10231);
  }
  if ( !a8 || (*(_DWORD *)v11 & 0x800) != 0 || a9 )
  {
    goto LABEL_24;
  }
  v16 = HMValidateHandleNoSecure(*((_QWORD *)v11 + 23), 19);
  if ( !v16 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10242);
  }
  if ( CheckAccessEx((int *)(*(_QWORD *)(v16 + 472) + 944LL), (int *)(Queue + 432), 0)
    || (v17 = *(_QWORD *)(*(_QWORD *)(v16 + 384) + 88LL)) != 0
    && (*(_DWORD *)(v17 + 824) & 0x30) == 0x10
    && (v18 = *((_QWORD *)ThreadInfo + 54), v17 == v18)
    && (unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, (__int64)ThreadInfo, *(_QWORD *)(v18 + 896), 0) )
  {
LABEL_24:
    v19 = a6;
    v20 = *((unsigned __int16 *)v11 + 86);
    if ( a6 != 595 )
    {
      v20 = *((unsigned __int16 *)v11 + 86) | ((unsigned __int64)(*((_WORD *)v11 + 90) & 0xE1F7) << 16);
    }
    GetPointerInputSource(*((_DWORD *)v11 + 42), a8, a9, &v31);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v34 = v21;
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      flagString(WORD1(v20));
      messageString(a6);
      WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL(WPP_GLOBAL_Control->Logger, v34, v30, gBaseLog, v26, v27, v28, v29);
      v11 = a4;
      v19 = a6;
    }
    v22 = *((_QWORD *)v11 + 31);
    v23 = *((_DWORD *)v11 + 78) != 0;
    v33 = 0LL;
    v32 = 0LL;
    v24 = ApiSetEditionPostInputMessage((__int64)a2, 0LL, v19, v20, a5, a7, v22, 0LL, v23 ? 8 : 0, &v31, (__int64)&v32);
    if ( v24 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          4u,
          0x115u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
    }
    return v24;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        4u,
        0x113u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    InputTraceLogging::Pointer::DropInput((__int64)a3, (__int64)v11 + 160, 6LL);
    EtwTraceUIPIInputError((PETHREAD *)gptiCurrent, (PETHREAD *)ThreadInfo, Queue, *(_QWORD *)(Queue + 432), 8);
  }
  return v10;
}
