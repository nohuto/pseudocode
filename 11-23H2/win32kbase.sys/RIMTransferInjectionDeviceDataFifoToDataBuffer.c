/*
 * XREFs of RIMTransferInjectionDeviceDataFifoToDataBuffer
 * Callers:
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessInjectedDeviceBuffers
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall RIMTransferInjectionDeviceDataFifoToDataBuffer(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v4; // al
  unsigned int v5; // ecx
  _UNKNOWN **v6; // rax
  unsigned int v7; // r9d
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  __int64 v10; // rdx
  __int64 v11; // xmm0_8
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  unsigned int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned int v18; // r10d
  __int64 v19; // rdx
  __int128 v20; // xmm0
  __int64 v21; // rcx
  int v22; // r9d
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // dl
  char v25; // r8
  USHORT v26; // r9

  v2 = *(_DWORD *)(a2 + 184);
  if ( (v2 & 0x2000) == 0 && (v2 & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2702);
  }
  v4 = *(_BYTE *)(a2 + 48);
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2740);
    }
    v5 = *(_DWORD *)(a2 + 692);
    if ( v5 > 0x10 )
    {
      LODWORD(v6) = 16;
    }
    else
    {
      LODWORD(v6) = *(_DWORD *)(a2 + 692);
      if ( !v5 )
      {
        return (int)v6;
      }
    }
    v7 = *(_DWORD *)(a2 + 688);
    v8 = 16 - v7;
    if ( 16 - v7 >= (unsigned int)v6 )
    {
      v8 = (unsigned int)v6;
    }
    if ( v8 )
    {
      v9 = 0;
      do
      {
        ++v9;
        v10 = 3LL * (((unsigned __int8)*(_DWORD *)(a2 + 696) - (_BYTE)v5 + 1) & 0xF);
        v11 = *(_QWORD *)(a2 + 12LL * (((unsigned __int8)*(_DWORD *)(a2 + 696) - (_BYTE)v5 + 1) & 0xF) + 700);
        v12 = 3LL * v7;
        *(_QWORD *)(a2 + 4 * v12 + 496) = v11;
        *(_DWORD *)(a2 + 4 * v12 + 504) = *(_DWORD *)(a2 + 4 * v10 + 708);
        v13 = *(_DWORD *)(a2 + 688);
        --*(_DWORD *)(a2 + 692);
        v7 = v13 + 1;
        v5 = *(_DWORD *)(a2 + 692);
        *(_DWORD *)(a2 + 688) = v7;
      }
      while ( v9 < v8 );
      LODWORD(v6) = v7;
      v14 = 12LL * v7;
LABEL_13:
      *(_DWORD *)(a2 + 256) = 0;
      *(_QWORD *)(a2 + 264) = v14;
      return (int)v6;
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = 61;
      goto LABEL_41;
    }
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 916);
    if ( v15 <= 0x10 )
    {
      LODWORD(v6) = *(_DWORD *)(a2 + 916);
      if ( !v15 )
      {
        return (int)v6;
      }
    }
    else
    {
      LODWORD(v6) = 16;
    }
    v16 = *(_DWORD *)(a2 + 912);
    v17 = 16 - v16;
    if ( 16 - v16 >= (unsigned int)v6 )
    {
      v17 = (unsigned int)v6;
    }
    if ( v17 )
    {
      v18 = 0;
      do
      {
        ++v18;
        v19 = 3LL * (((unsigned __int8)*(_DWORD *)(a2 + 920) - (_BYTE)v15 + 1) & 0xF);
        v20 = *(_OWORD *)(a2 + 24LL * (((unsigned __int8)*(_DWORD *)(a2 + 920) - (_BYTE)v15 + 1) & 0xF) + 924);
        v21 = 3LL * v16;
        *(_OWORD *)(a2 + 8 * v21 + 468) = v20;
        *(_QWORD *)(a2 + 8 * v21 + 484) = *(_QWORD *)(a2 + 8 * v19 + 940);
        v22 = *(_DWORD *)(a2 + 912);
        --*(_DWORD *)(a2 + 916);
        v16 = v22 + 1;
        v15 = *(_DWORD *)(a2 + 916);
        *(_DWORD *)(a2 + 912) = v16;
      }
      while ( v18 < v17 );
      LODWORD(v6) = v16;
      v14 = 24LL * v16;
      goto LABEL_13;
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = 60;
LABEL_41:
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_q(
                      v23->Logger,
                      v24,
                      v25,
                      gRimLog,
                      4u,
                      1u,
                      v26,
                      (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
                      a2);
    }
  }
  return (int)v6;
}
