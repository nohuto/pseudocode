/*
 * XREFs of rimObsAddInputObserver
 * Callers:
 *     NtRIMAddInputObserver
 *     RIMAddInputObserver
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerInputObserverObjectResolveHandle
 *     rimConvertUserToKernelEventHandle
 *     RIMLockExclusive
 *     rimObsCheckForRegistrationConflicts
 *     rimObsStartStopDeviceRead
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimObsAddInputObserver(
        __int64 a1,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned int a8,
        HANDLE *a9)
{
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  int v11; // r15d
  int v12; // r12d
  char v13; // dl
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // r8
  USHORT v18; // ax
  char v19; // dl
  __int64 v20; // rax
  _QWORD *p_Callback; // rcx
  int v22; // r14d
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  char v26; // dl
  PVOID v27; // r15
  char v28; // dl
  char v29; // dl
  char v30; // dl
  char v31; // r8
  USHORT v32; // ax
  _QWORD *v33; // rdx
  char v34; // dl
  __int64 v35; // rax
  char v36; // dl
  PHANDLE v37; // [rsp+20h] [rbp-98h]
  __int64 v38; // [rsp+28h] [rbp-90h]
  __int64 v39; // [rsp+40h] [rbp-78h]
  int v40; // [rsp+60h] [rbp-58h]
  HANDLE Handle; // [rsp+68h] [rbp-50h] BYREF
  PVOID Object; // [rsp+70h] [rbp-48h] BYREF

  if ( !a8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1066);
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = a7;
    v40 = a7;
    v12 = a6;
    WPP_RECORDER_AND_TRACE_SF_DDDD(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      (__int64)v37,
      v38,
      0x3Cu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  else
  {
    v11 = a7;
    v40 = a7;
    v12 = a6;
  }
  if ( a2 < 0x30 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v13 = 0;
    }
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        1u,
        0x3Du,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    return 3221225507LL;
  }
  if ( !a1 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 3221225485LL;
    }
    v18 = 62;
LABEL_57:
    WPP_RECORDER_AND_TRACE_SF_(
      v15->Logger,
      v16,
      v17,
      gBaseLog,
      3u,
      1u,
      v18,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    return 3221225485LL;
  }
  if ( a5 > 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v19 = 0;
    }
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        1u,
        0x3Fu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        a5);
    }
    return 3221225485LL;
  }
  if ( a5 == 2 )
  {
    if ( !v11 || !v12 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v18 = 64;
      goto LABEL_57;
    }
    if ( v12 == 7 || v12 == 1 && (v11 == 6 || v11 == 2) )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v18 = 65;
      goto LABEL_57;
    }
  }
  else
  {
    v12 = 0;
    v11 = 0;
    v40 = 0;
  }
  v20 = SGDGetUserSessionState(v9);
  RIMLockExclusive((PULONG_PTR)(v20 + 256));
  if ( rimObsCheckForRegistrationConflicts(a8, a5, v12, v11) )
  {
    Handle = (HANDLE)-1LL;
    KeEnterCriticalRegion();
    v22 = RawInputManagerInputObserverObjectCreate(a4, v23, v24, a4, &Handle);
    KeLeaveCriticalRegion();
    if ( v22 < 0 )
    {
      p_Callback = &WPP_GLOBAL_Control->Callback;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v30 = 0;
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v30 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_89;
      }
      v32 = 70;
    }
    else
    {
      Object = 0LL;
      v22 = RawInputManagerInputObserverObjectResolveHandle((char *)Handle, v25, a4, &Object);
      if ( v22 >= 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = Object;
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v26,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            4u,
            1u,
            0x42u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            Handle,
            Object);
        }
        else
        {
          v27 = Object;
        }
        *((_DWORD *)v27 + 18) = a4;
        *((_QWORD *)v27 + 12) = a1;
        *((_DWORD *)v27 + 26) = a2;
        *((_DWORD *)v27 + 27) = a5;
        *((_DWORD *)v27 + 28) = v12;
        *((_DWORD *)v27 + 29) = v40;
        *((_DWORD *)v27 + 30) = a8;
        v22 = rimConvertUserToKernelEventHandle(a3, (HANDLE *)v27 + 10);
        if ( v22 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v29 = 0;
          }
          if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v29,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              3u,
              1u,
              0x44u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
        else
        {
          v22 = rimObsStartStopDeviceRead((__int64)v27, 1);
          if ( v22 < 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v28 = 0;
            }
            if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v39) = v22;
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v28,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                3u,
                1u,
                0x43u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
                v39);
            }
          }
        }
        ObfDereferenceObject(v27);
        goto LABEL_89;
      }
      p_Callback = &WPP_GLOBAL_Control->Callback;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v30 = 0;
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v30 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_89;
      }
      v32 = 69;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      p_Callback[3],
      v30,
      v31,
      gBaseLog,
      3u,
      1u,
      v32,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
LABEL_89:
    if ( v22 < 0 )
    {
      if ( Handle != (HANDLE)-1LL )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v34 = 0;
        }
        if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v34,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            3u,
            1u,
            0x48u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
        ObCloseHandle(Handle, a4);
      }
    }
    else if ( a4 )
    {
      v33 = a9;
      p_Callback = (_QWORD *)MmUserProbeAddress;
      if ( (unsigned __int64)a9 >= MmUserProbeAddress )
      {
        v33 = (_QWORD *)MmUserProbeAddress;
      }
      *v33 = Handle;
    }
    else
    {
      p_Callback = a9;
      *a9 = Handle;
    }
    goto LABEL_119;
  }
  v22 = -1073741823;
LABEL_119:
  v35 = SGDGetUserSessionState(p_Callback);
  *(_QWORD *)(v35 + 264) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v35 + 256), 0);
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v36 = 0;
  }
  if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v39) = v22;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v36,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0x49u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v39);
  }
  return (unsigned int)v22;
}
