/*
 * XREFs of RIMGetSourceProcessId
 * Callers:
 *     NtRIMGetSourceProcessId
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetSourceProcessId(char *a1, char *a2, ULONG64 a3)
{
  char v4; // dl
  int v5; // r14d
  _BYTE *v6; // r12
  unsigned __int64 *v7; // r13
  __int64 v8; // rcx
  PVOID v9; // rsi
  char *v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rax
  char v15; // dl
  char v16; // dl
  PVOID v18; // [rsp+50h] [rbp-48h] BYREF
  PVOID Object[8]; // [rsp+58h] [rbp-40h] BYREF
  int v22; // [rsp+B8h] [rbp+20h]

  v18 = 0LL;
  Object[0] = 0LL;
  v22 = 0;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x91u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v5 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v18);
  if ( v5 >= 0 )
  {
    v6 = v18;
    v7 = (unsigned __int64 *)((char *)v18 + 104);
    Object[1] = (char *)v18 + 104;
    RIMLockExclusive((PULONG_PTR)v18 + 13);
    if ( v6[81] )
    {
      v5 = -1073741637;
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x92u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
    }
    else
    {
      v5 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, Object);
      if ( v5 >= 0 )
      {
        v9 = Object[0];
        if ( Object[0] )
        {
          v10 = (char *)Object[0] + 72;
        }
        else
        {
          v10 = 0LL;
        }
        if ( *((_QWORD *)v10 + 48) )
        {
          v11 = SGDGetUserSessionState(v8);
          RIMLockExclusive((PULONG_PTR)(v11 + 240));
          v12 = *(_QWORD *)(*((_QWORD *)v10 + 48) + 88LL);
          if ( v12 )
          {
            v22 = *(_DWORD *)(v12 + 56);
          }
          v13 = SGDGetUserSessionState(v12);
          *(_QWORD *)(v13 + 248) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 240), 0);
          KeLeaveCriticalRegion();
        }
        v14 = (_DWORD *)a3;
        if ( a3 >= MmUserProbeAddress )
        {
          v14 = (_DWORD *)MmUserProbeAddress;
        }
        *v14 = v22;
        ObfDereferenceObject(v9);
      }
    }
    v7[1] = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v6);
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x93u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v5);
  }
  return (unsigned int)v5;
}
