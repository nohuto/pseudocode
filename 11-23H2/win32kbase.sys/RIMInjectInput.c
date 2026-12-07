/*
 * XREFs of RIMInjectInput
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMInjectInput(char *a1, char *a2, int a3, char *a4, unsigned int Size)
{
  char v8; // dl
  int v9; // r15d
  PVOID v10; // r14
  PVOID v11; // r13
  char *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // rcx
  char v16; // dl
  char v17; // dl
  char v18; // dl
  PVOID v20; // [rsp+50h] [rbp-38h] BYREF
  PVOID Object[3]; // [rsp+58h] [rbp-30h] BYREF

  v20 = 0LL;
  Object[0] = 0LL;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x5Fu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v9 = RawInputManagerObjectResolveHandle(a1, 3u, 0, &v20);
  if ( v9 >= 0 )
  {
    v10 = v20;
    RIMLockExclusive((PULONG_PTR)v20 + 13);
    if ( *((_BYTE *)v10 + 81) || *((_BYTE *)v10 + 82) )
    {
      v9 = -1073741637;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x62u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      goto LABEL_44;
    }
    v9 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, Object);
    if ( v9 < 0 )
    {
LABEL_44:
      *((_QWORD *)v10 + 14) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v10 + 13, 0);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v10);
      goto LABEL_45;
    }
    v11 = Object[0];
    if ( Object[0] )
    {
      v12 = (char *)Object[0] + 72;
    }
    else
    {
      v12 = 0LL;
    }
    Object[1] = v12;
    if ( (*((_DWORD *)v12 + 46) & 0x2000) == 0 )
    {
      v9 = -1073741811;
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x61u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      goto LABEL_27;
    }
    RIMLockExclusive((PULONG_PTR)v10 + 95);
    *((_DWORD *)v12 + 64) = 0;
    v13 = *((_QWORD *)v12 + 57);
    v14 = *(unsigned __int16 *)(v13 + 44);
    if ( Size < (unsigned int)v14 )
    {
      v14 = Size;
    }
    *((_QWORD *)v12 + 33) = (unsigned int)v14;
    if ( a3 )
    {
      v15 = *(char **)(v13 + 24);
      if ( &a4[v14] < a4 || (unsigned __int64)&a4[v14] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    else
    {
      v15 = *(char **)(v13 + 24);
      if ( a4 == v15 )
      {
LABEL_26:
        rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v10, (struct RIMDEV *)v12, 1);
        *((_QWORD *)v10 + 96) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v10 + 95, 0);
        KeLeaveCriticalRegion();
LABEL_27:
        ObfDereferenceObject(v11);
        goto LABEL_44;
      }
    }
    memmove(v15, a4, (unsigned int)v14);
    goto LABEL_26;
  }
LABEL_45:
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x63u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
