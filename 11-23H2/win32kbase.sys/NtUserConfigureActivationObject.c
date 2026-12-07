/*
 * XREFs of NtUserConfigureActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckProcessForeground@ForegroundManagement@@YA_NK@Z
 *     ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 *     ?QueryActivationObjectData@CActivationObjectManager@@QEAAJAEBU_LUID@@PEAU_tagActivationObjectData@@@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     ValidateHbwnd
 */

__int64 __fastcall NtUserConfigureActivationObject(struct _LUID *a1, int a2, int a3, char a4, char a5)
{
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rax
  char v16; // al
  __int64 *v17; // rdi
  CActivationObjectManager *v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  PVOID CurrentProcess; // rax
  BOOL v23; // edx
  bool v24; // zf
  unsigned int CurrentProcessId; // eax
  ULONG v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rax
  struct _LUID v29; // [rsp+30h] [rbp-68h] BYREF
  __int128 v30; // [rsp+50h] [rbp-48h] BYREF
  __int128 v31; // [rsp+60h] [rbp-38h]

  v9 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v9;
  v13 = 0;
  if ( v9 )
  {
    *((_DWORD *)v9 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11, v10, v12);
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v15 = v10 & CurrentProcessWin32Process;
      if ( v15 )
      {
        if ( (*(_DWORD *)(v15 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v16 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v16 = 0;
          }
          if ( v16 )
          {
            while ( 1 )
            {
              v17 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v17[2] = 0LL;
              if ( !*(_DWORD *)(*v17 + 8) )
              {
                v29.LowPart = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v17);
            }
          }
        }
      }
    }
  }
  v29 = 0LL;
  v18 = (CActivationObjectManager *)&a1[1];
  if ( &a1[1] < a1 || (unsigned __int64)v18 > MmUserProbeAddress )
  {
    a1 = (struct _LUID *)MmUserProbeAddress;
  }
  v29 = *a1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_35;
    }
    CurrentProcess = (PVOID)PsGetCurrentProcess(v18, v10, v12);
    v23 = 0;
    if ( CurrentProcess )
    {
      v23 = CurrentProcess == g_pepDwm;
    }
    v24 = !v23;
LABEL_26:
    if ( v24 )
    {
      goto LABEL_27;
    }
    goto LABEL_15;
  }
  if ( a3 != 1 )
  {
    if ( !a3 )
    {
      goto LABEL_15;
    }
LABEL_35:
    v26 = 87;
    goto LABEL_29;
  }
  v30 = 0LL;
  v31 = 0LL;
  if ( (int)CActivationObjectManager::QueryActivationObjectData(v18, &v29, (struct _tagActivationObjectData *)&v30) < 0 )
  {
    goto LABEL_35;
  }
  if ( HIDWORD(v31) != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
LABEL_27:
    v26 = 5;
LABEL_29:
    UserSetLastError(v26);
    goto LABEL_17;
  }
  v28 = ValidateHbwnd(*((unsigned __int64 *)&v30 + 1), v27);
  if ( !v28 )
  {
    goto LABEL_35;
  }
  if ( !*(_QWORD *)(v28 + 136) )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    v24 = !ForegroundManagement::CheckProcessForeground((ForegroundManagement *)(CurrentProcessId & 0xFFFFFFFC));
    goto LABEL_26;
  }
LABEL_15:
  v19 = CActivationObjectManager::ConfigureActivationObject((__int64)v18, &v29, a2, a3, a4, a5);
  if ( v19 < 0 )
  {
    v26 = RtlNtStatusToDosError(v19);
    goto LABEL_29;
  }
  v13 = 1;
LABEL_17:
  UserSessionSwitchLeaveCrit(v20);
  return v13;
}
