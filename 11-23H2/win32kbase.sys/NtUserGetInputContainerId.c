/*
 * XREFs of NtUserGetInputContainerId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HMUnlockObject
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     ResolveContainerId
 *     SetLastNtError
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     ValidateHbwnd
 *     Win32AllocPoolZInit
 */

__int64 __fastcall NtUserGetInputContainerId(struct _GUID *a1, unsigned __int64 a2, __int64 a3, _DWORD *a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ebx
  __int64 *v13; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  int v17; // ecx
  _DWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int16 v21; // cx
  char v22; // al
  char v23; // al
  _OWORD *v24; // rax
  __int16 *v25; // rcx
  __int64 v26; // rax
  __int16 v27; // dx
  _WORD *v28; // rcx
  char v29; // al
  char v30; // al
  _DWORD v32[12]; // [rsp+20h] [rbp-88h] BYREF
  struct _GUID v33; // [rsp+50h] [rbp-58h]
  struct _GUID v34; // [rsp+60h] [rbp-48h] BYREF

  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  v12 = 0;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v10, v9, v11) )
    {
      while ( 1 )
      {
        v13 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
        if ( !gpSharedUserCritDeferredUnlockListHead )
        {
          break;
        }
        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                     + 2);
        v13[2] = 0LL;
        if ( !*(_DWORD *)(*v13 + 8) )
        {
          v32[1] = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        HMUnlockObject(*v13);
      }
    }
  }
  v34 = 0LL;
  v32[0] = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
  v16 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v15 = -*(_QWORD *)CurrentProcessWin32Process;
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( isChildPartition(v15) )
  {
    goto LABEL_11;
  }
  if ( &a1[1] < a1 || (unsigned __int64)&a1[1] > MmUserProbeAddress )
  {
    a1 = (struct _GUID *)MmUserProbeAddress;
  }
  v33 = *a1;
  v34 = v33;
  if ( !ResolveContainerId(&v34, (struct CONTAINER_ID *)v32) || (v20 = ValidateHbwnd(a2, v19)) == 0 || !a3 )
  {
    v17 = 87;
    goto LABEL_12;
  }
  v21 = *(_WORD *)(v16 + 1104);
  if ( v21 || (v22 = 1, *(_WORD *)(v16 + 1106)) )
  {
    v22 = 0;
  }
  if ( !v22 )
  {
    if ( v21 != LOWORD(v32[0]) || (v23 = 1, *(_WORD *)(v16 + 1106) != HIWORD(v32[0])) )
    {
      v23 = 0;
    }
    if ( !v23 )
    {
      goto LABEL_11;
    }
  }
  if ( !*(_QWORD *)(v20 + 136) )
  {
    v24 = Win32AllocPoolZInit(0x14uLL, 0x64636755u);
    *(_QWORD *)(v20 + 136) = v24;
    if ( !v24 )
    {
      v17 = 8;
      goto LABEL_12;
    }
    *v24 = 0LL;
  }
  v25 = *(__int16 **)(v20 + 136);
  v26 = *((_QWORD *)v25 + 1);
  if ( v26 )
  {
    if ( v26 != a3 )
    {
      goto LABEL_11;
    }
  }
  v27 = *v25;
  v28 = v25 + 1;
  if ( v27 || (v29 = 1, *v28) )
  {
    v29 = 0;
  }
  if ( !v29 )
  {
    if ( v27 != LOWORD(v32[0]) || (v30 = 1, *v28 != HIWORD(v32[0])) )
    {
      v30 = 0;
    }
    if ( !v30 )
    {
LABEL_11:
      v17 = 5;
LABEL_12:
      UserSetLastError(v17);
      goto LABEL_45;
    }
  }
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_DWORD *)MmUserProbeAddress;
  }
  *a4 = v32[0];
  v18 = *(_DWORD **)(v20 + 136);
  *v18 = v32[0];
  *(_QWORD *)(*(_QWORD *)(v20 + 136) + 8LL) = a3;
  *(_DWORD *)(v16 + 1104) = v32[0];
  v12 = 1;
LABEL_45:
  UserSessionSwitchLeaveCrit((__int64)v18);
  return v12;
}
