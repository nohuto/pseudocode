/*
 * XREFs of ?GetInputDataPointer@CCrossProcessClientInputEndpoint@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertHostPerfCounterToPerfCounter@@YAJPEA_K@Z
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     ?IsValidFlags@CCrossProcessBaseEndpoint@@IEAA_NI@Z
 *     ?PeekNextTimestampMessage@CCrossProcessBaseEndpoint@@IEAA_NPEAPEAUSharedMessageQueueItem@@PEA_N@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 */

void __fastcall CCrossProcessClientInputEndpoint::GetInputDataPointer(
        CCrossProcessClientInputEndpoint *this,
        struct APO_CONNECTION_PROPERTY *a2,
        struct AE_CURRENT_POSITION *a3,
        __int64 a4)
{
  CCrossProcessBaseEndpoint *v4; // r14
  UINT32 u32ValidFrameCount; // r12d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  const char *v13; // r8
  unsigned int v14; // edx
  struct SharedMessageQueueItem *v15; // r15
  bool v16; // [rsp+70h] [rbp+8h] BYREF
  struct SharedMessageQueueItem *v17; // [rsp+78h] [rbp+10h] BYREF

  v4 = (CCrossProcessClientInputEndpoint *)((char *)this - 456);
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      (__int64)this,
      (__int64)a2,
      (__int64)this - 456,
      13,
      a2->u32ValidFrameCount,
      a2->u32BufferFlags,
      0);
  }
  u32ValidFrameCount = a2->u32ValidFrameCount;
  *((_DWORD *)this + 4) = 2;
  if ( a3 )
  {
    *(_OWORD *)&a3->u64DevicePosition = 0LL;
    *(_OWORD *)&a3->u64PaddingFrames = 0LL;
    *(_QWORD *)&a3->f32FramesPerSecond = 0LL;
  }
  if ( !CCrossProcessBaseEndpoint::IsValidFlags(v4, *(unsigned int *)(*((_QWORD *)this - 48) + 164LL), (__int64)a3, a4) )
  {
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v10, v9, (__int64)v4);
    }
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)this - 48) + 164LL), 0xFFFFFFFE);
    goto LABEL_9;
  }
  if ( !u32ValidFrameCount )
  {
LABEL_9:
    _InterlockedExchange((volatile __int32 *)this - 74, 1);
    a2->pBuffer = *((_QWORD *)this - 43);
    a2->u32BufferFlags = BUFFER_SILENT;
    goto LABEL_10;
  }
  v16 = 0;
  if ( !CCrossProcessBaseEndpoint::PeekNextTimestampMessage(v4, &v17, &v16) )
  {
    if ( (byte_1400D09C1 & 1) != 0 )
    {
      McTemplateU0pq_EventWriteTransfer(v11, &EVT_GLITCH_CP_CLIENT_INPUT_NO_MESSAGES, (__int64)v4, 0);
    }
    v13 = "CpGlitchEvent::CLIENT_INPUT_NO_MESSAGES";
    v14 = 1;
LABEL_18:
    CCrossProcessEndpointTraceLogger::Glitch((__int64)this - 256, v14, (const unsigned __int16 *)v13, v12);
    goto LABEL_9;
  }
  v15 = v17;
  if ( *((_DWORD *)v17 + 14) != u32ValidFrameCount )
  {
    if ( (byte_1400D09C1 & 1) != 0 )
    {
      McTemplateU0pq_EventWriteTransfer(v11, &EVT_GLITCH_CP_CLIENT_INPUT_SIZE_MISMATCH, (__int64)v4, 0);
    }
    v13 = "CpGlitchEvent::CLIENT_INPUT_SIZE_MISMATCH";
    v14 = 2;
    goto LABEL_18;
  }
  if ( a3 )
  {
    *(_OWORD *)&a3->u64DevicePosition = *((_OWORD *)v17 + 1);
    *(_OWORD *)&a3->u64PaddingFrames = *((_OWORD *)v15 + 2);
    *(_QWORD *)&a3->f32FramesPerSecond = *((_QWORD *)v15 + 6);
    if ( *((_BYTE *)this - 56) )
    {
      if ( (unsigned int)ConvertHostPerfCounterToPerfCounter((unsigned __int64 *)&a3->hnsQPCPosition) )
      {
        *((_BYTE *)this - 56) = 0;
      }
    }
  }
  if ( *((_DWORD *)v15 + 2) == 2 )
  {
    *((_DWORD *)this + 4) = v16 ? 4 : 0;
    goto LABEL_9;
  }
  a2->u32BufferFlags = BUFFER_VALID;
  a2->pBuffer = *((_QWORD *)this - 48) + *((unsigned int *)v15 + 1);
  *((_DWORD *)this + 4) = v16 ? 4 : 0;
LABEL_10:
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      a2->u32ValidFrameCount,
      v9,
      (__int64)v4,
      14,
      a2->u32ValidFrameCount,
      0,
      a2->u32BufferFlags);
  }
}
