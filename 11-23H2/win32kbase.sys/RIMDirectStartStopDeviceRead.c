/*
 * XREFs of RIMDirectStartStopDeviceRead
 * Callers:
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMApiSetIsRemoteConnection
 *     RIMChildInputTypeIsVirtualized
 *     RimDeviceTypeToRimInputType
 *     rimFakePnpRemoveComplete
 *     RIMHidValidExclusive
 *     RIMIsRawInputActive
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDirectStartStopDeviceRead(char *a1)
{
  char v2; // dl
  int v3; // ebp
  _QWORD *v4; // rsi
  CInpPushLock *v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r14
  unsigned int v9; // eax
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rdi
  int v13; // eax
  char v14; // dl
  char v15; // dl
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  int v18; // [rsp+A0h] [rbp+18h]

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x6Cu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v3 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v3 >= 0 )
  {
    v4 = Object;
    v5 = (CInpPushLock *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v4 + 81) || *((_BYTE *)v4 + 82) || RIMApiSetIsRemoteConnection(v6) )
    {
      v3 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x6Du,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
    }
    else
    {
      v7 = v4[53];
      if ( v7 )
      {
        do
        {
          v8 = *(_QWORD *)(v7 + 40);
          v9 = RimDeviceTypeToRimInputType(v7, *(unsigned __int8 *)(v7 + 48));
          if ( (v9 & 0x3C) != 0 )
          {
            v11 = *(_DWORD *)(v7 + 184);
            if ( (v11 & 0x2000) == 0
              && (v11 & 1) == 0
              && (v11 & 2) == 0
              && (v11 & 4) == 0
              && (v11 & 8) == 0
              && (v11 & 0x400) == 0
              && (v11 & 0x10000) == 0
              && (!*(_DWORD *)(*(_QWORD *)(v7 + 32) + 64LL) || !RIMChildInputTypeIsVirtualized(v9, v10, v9)) )
            {
              v12 = *(_QWORD *)(v7 + 464);
              if ( v12 )
              {
                if ( (unsigned int)RIMIsRawInputActive(v7) )
                {
                  if ( !*(_QWORD *)(v7 + 224) )
                  {
                    *(_DWORD *)(v7 + 184) |= 1u;
                    rimOnPnpArrived((__int64)v4, v7, -1LL);
                    if ( *(_QWORD *)(v7 + 224) )
                    {
                      if ( (*(_DWORD *)(v7 + 184) & 0x400) != 0 )
                      {
                        LODWORD(Object) = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3359);
                      }
                      *(_DWORD *)(v7 + 200) |= 0x20u;
                    }
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0
                    && (*(_DWORD *)(v12 + 24) || *(_DWORD *)(v12 + 32) > (unsigned int)RIMHidValidExclusive(v12)) )
                  {
                    v18 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3374);
                  }
                  if ( *(_QWORD *)(v7 + 224) )
                  {
                    v13 = *(_DWORD *)(v7 + 200);
                    if ( (v13 & 0x80u) == 0 && (v13 & 0x100) == 0 && (v13 & 0x200) == 0 )
                    {
                      rimFakePnpRemoveComplete((__int64)v4, v7);
                    }
                  }
                }
              }
            }
          }
          v7 = v8;
        }
        while ( v8 );
        v5 = (CInpPushLock *)(v4 + 13);
      }
    }
    CInpPushLock::UnLockExclusive(v5);
    ObfDereferenceObject(v4);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v15,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x6Eu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v3);
  }
  return (unsigned int)v3;
}
