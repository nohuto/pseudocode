/*
 * XREFs of NtMITConfigureVirtualTouchpad
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?GetInstance@VirtualTouchpadProcessor@@SAPEAV1@_N@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITConfigureVirtualTouchpad(int *a1, ULONG64 a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  char v11; // al
  __int64 *v12; // rdi
  ULONG v13; // ecx
  ULONG64 v14; // rcx
  int *v15; // rdx
  struct _LIST_ENTRY *Instance; // rax
  NTSTATUS v17; // eax
  _OWORD v19[10]; // [rsp+50h] [rbp-148h] BYREF
  __int128 v20; // [rsp+F0h] [rbp-A8h]
  __int128 v21; // [rsp+100h] [rbp-98h]
  __int128 v22; // [rsp+110h] [rbp-88h]
  __int128 v23; // [rsp+120h] [rbp-78h]
  __int128 v24; // [rsp+130h] [rbp-68h]
  __int128 v25; // [rsp+140h] [rbp-58h]
  __int128 v26; // [rsp+150h] [rbp-48h]
  __int128 v27; // [rsp+160h] [rbp-38h]
  __int128 v28; // [rsp+170h] [rbp-28h]
  __int64 v29; // [rsp+180h] [rbp-18h]
  int v30; // [rsp+1B0h] [rbp+18h] BYREF

  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v4;
  v8 = 0;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v11 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v11 = 0;
          }
          if ( v11 )
          {
            while ( 1 )
            {
              v12 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v12[2] = 0LL;
              if ( !*(_DWORD *)(*v12 + 8) )
              {
                v30 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v12);
            }
          }
        }
      }
    }
  }
  v30 = 0;
  memset(v19, 0, 0x98uLL);
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v13 = 5;
LABEL_16:
    UserSetLastError(v13);
    goto LABEL_30;
  }
  v15 = a1;
  if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
  {
    v15 = (int *)MmUserProbeAddress;
  }
  v30 = *v15;
  if ( a2 + 152 < a2 || a2 + 152 > MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v20 = *(_OWORD *)a2;
  v21 = *(_OWORD *)(a2 + 16);
  v22 = *(_OWORD *)(a2 + 32);
  v23 = *(_OWORD *)(a2 + 48);
  v24 = *(_OWORD *)(a2 + 64);
  v25 = *(_OWORD *)(a2 + 80);
  v26 = *(_OWORD *)(a2 + 96);
  v27 = *(_OWORD *)(a2 + 112);
  v28 = *(_OWORD *)(a2 + 128);
  v29 = *(_QWORD *)(a2 + 144);
  v19[0] = v20;
  v19[1] = v21;
  v19[2] = v22;
  v19[3] = v23;
  v19[4] = v24;
  v19[5] = v25;
  v19[6] = v26;
  v19[7] = v27;
  v19[8] = v28;
  *(_QWORD *)&v19[9] = v29;
  Instance = (struct _LIST_ENTRY *)VirtualTouchpadProcessor::GetInstance(1);
  if ( !Instance )
  {
    v17 = STATUS_NO_MEMORY;
LABEL_26:
    v13 = RtlNtStatusToDosError(v17);
    goto LABEL_16;
  }
  v17 = VirtualTouchpadProcessor::ConfigureVirtualTouchpad(
          Instance,
          (struct VPTP_ID *)&v30,
          (const struct tagVIRTUAL_PTP_CONFIG *)v19);
  if ( v17 < 0 )
  {
    goto LABEL_26;
  }
  v14 = MmUserProbeAddress;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (int *)MmUserProbeAddress;
  }
  *a1 = v30;
  v8 = 1;
LABEL_30:
  UserSessionSwitchLeaveCrit(v14);
  return v8;
}
