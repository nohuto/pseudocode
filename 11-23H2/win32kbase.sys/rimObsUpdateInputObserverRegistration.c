/*
 * XREFs of rimObsUpdateInputObserverRegistration
 * Callers:
 *     NtRIMUpdateInputObserverRegistration
 *     RIMUpdateInputObserverRegistration
 * Callees:
 *     RawInputManagerInputObserverObjectResolveHandle
 *     RIMLockExclusive
 *     rimObsCheckForRegistrationConflicts
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dddq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall rimObsUpdateInputObserverRegistration(
        char *Handle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        KPROCESSOR_MODE PreviousMode)
{
  unsigned int v6; // r14d
  char v8; // bl
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rax
  PVOID v12; // rdi
  int v13; // eax
  unsigned int v14; // r13d
  int v15; // ecx
  char v16; // dl
  __int64 v17; // r9
  char v18; // dl
  int v19; // ebp
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // dl
  int v24; // [rsp+20h] [rbp-78h]
  int v25; // [rsp+28h] [rbp-70h]
  int v26; // [rsp+30h] [rbp-68h]
  int v27; // [rsp+38h] [rbp-60h]
  __int64 v28; // [rsp+40h] [rbp-58h]
  PVOID Object; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v30; // [rsp+B8h] [rbp+20h]

  v30 = a4;
  v6 = a2;
  v8 = 1;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v28) = HIDWORD(Handle);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      a2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a4,
      v24,
      v25,
      v26,
      v27);
  }
  Object = 0LL;
  v10 = RawInputManagerInputObserverObjectResolveHandle(Handle, a2, PreviousMode, &Object);
  if ( v10 >= 0 )
  {
    v11 = SGDGetUserSessionState(v9);
    RIMLockExclusive((PULONG_PTR)(v11 + 256));
    v12 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 22);
    v13 = *((_DWORD *)v12 + 28);
    v14 = *((_DWORD *)v12 + 27);
    v15 = *((_DWORD *)v12 + 29);
    LODWORD(Object) = v13;
    if ( v30 >= 0x30 )
    {
      *((_DWORD *)v12 + 27) = 3;
      *((_DWORD *)v12 + 28) = 0;
      if ( rimObsCheckForRegistrationConflicts(v6, v14, v13, v15) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
        }
        if ( !v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = (int)Object;
        }
        else
        {
          v19 = (int)Object;
          WPP_RECORDER_AND_TRACE_SF_dddq(
            WPP_GLOBAL_Control->Logger,
            v8,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v17,
            v24,
            v25,
            v26,
            v27);
        }
        *((_DWORD *)v12 + 27) = v14;
        *((_DWORD *)v12 + 28) = v19;
        *((_DWORD *)v12 + 30) = v6;
        if ( a3 )
        {
          *((_QWORD *)v12 + 12) = a3;
          *((_DWORD *)v12 + 26) = v30;
        }
        goto LABEL_41;
      }
      v10 = -1073741823;
    }
    else
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = v30;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v16,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          1u,
          0x28u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v28);
      }
      v10 = -1073741789;
    }
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        1u,
        0x2Au,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        Handle);
    }
    ObCloseHandle(Handle, PreviousMode);
LABEL_41:
    *((_QWORD *)v12 + 23) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v12 + 22, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v12);
    v21 = SGDGetUserSessionState(v20);
    *(_QWORD *)(v21 + 264) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 256), 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v10;
  }
  v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v22,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      3u,
      1u,
      0x2Bu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      Handle);
  }
  return (unsigned int)v10;
}
