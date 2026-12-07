/*
 * XREFs of ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GeneratePointerInputMessages(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned int a7)
{
  char v10; // bl
  char v11; // dl
  char v12; // r8
  __int64 v13; // rax
  unsigned int v14; // ebp
  unsigned __int64 i; // rdi
  CTouchProcessor *v16; // rcx
  char v17; // dl
  char v18; // dl
  __int64 v19; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+38h] [rbp-D0h]
  _BYTE v21[113]; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+C1h] [rbp-47h]
  __int16 v23; // [rsp+C5h] [rbp-43h]
  char v24; // [rsp+C7h] [rbp-41h]

  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD3u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7226);
  }
  v13 = *((unsigned int *)a2 + 12);
  v14 = 0;
  for ( i = *((_QWORD *)a2 + 30); v14 < (unsigned int)v13; ++v14 )
  {
    v16 = (CTouchProcessor *)(*((_QWORD *)a2 + 30) + 480 * v13);
    if ( i >= (unsigned __int64)v16 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7233);
    }
    if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(v16, a2, (const struct CPointerInfoNode *)i)
      && (*(_DWORD *)i & 0x1000) == 0
      && (a6 & *(_DWORD *)(i + 180)) == a6
      && (*(_DWORD *)(i + 180) & a7) == 0 )
    {
      if ( (*(_DWORD *)i & 0x80000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7243);
      }
      if ( (*(_DWORD *)i & 0x80000) == 0 )
      {
        v22 = 0;
        v23 = 0;
        v24 = 0;
        memset(v21, 0, sizeof(v21));
        if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                              (__int64)this,
                              i,
                              *(_QWORD *)(i + 16),
                              a2,
                              0,
                              a3,
                              a4,
                              a5,
                              (CInputDest *)v21) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v17 = 0;
          }
          if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_LL(
              WPP_GLOBAL_Control->Logger,
              v17,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              2u,
              v19,
              0xD4u,
              v20);
          }
        }
      }
    }
    v13 = *((unsigned int *)a2 + 12);
    i += 480LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v18 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD5u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
}
