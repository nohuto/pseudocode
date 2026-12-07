/*
 * XREFs of NtUserGetRawInputDeviceList
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     UserSetLastError
 */

ULONG NtUserGetRawInputDeviceList(
        PRAWINPUTDEVICELIST RawInputDeviceList,
        PULONG RawInputDeviceCount,
        ULONG RawInputDeviceSize)
{
  ULONG *v4; // rsi
  ULONG v6; // r15d
  ULONG v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 Lock; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 i; // rax
  ULONG v18; // r14d
  ULONG *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 j; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v30; // [rsp+60h] [rbp-38h]
  char v31; // [rsp+B0h] [rbp+18h] BYREF
  int v32; // [rsp+B8h] [rbp+20h]

  v4 = RawInputDeviceCount;
  v6 = 0;
  v7 = -1;
  v32 = -1;
  EnterSharedCrit(RawInputDeviceList, RawInputDeviceCount);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v31);
  if ( RawInputDeviceSize == 16 )
  {
    v11 = SGDGetUserSessionState(v9, v8, v10);
    Lock = CBaseInput::TmpGetLock(*(_QWORD *)(v11 + 16848));
    CInpPushLock::LockShared(Lock);
    v16 = SGDGetUserSessionState(v14, v13, v15);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v16 + 16848)); i; i = *(_QWORD *)(i + 56) )
    {
      ++v6;
    }
    if ( RawInputDeviceList )
    {
      v18 = 0;
      v19 = v4;
      if ( (unsigned __int64)v4 >= MmUserProbeAddress )
      {
        v19 = (ULONG *)MmUserProbeAddress;
      }
      if ( *v19 >= v6 )
      {
        ProbeForWrite(RawInputDeviceList, 16LL * v6, 8u);
        v30 = *(_QWORD *)(SGDGetUserSessionState(v21, v20, v22) + 16848);
        for ( j = CBaseInput::TmpGetDeviceList(v30); j; j = *(_QWORD *)(j + 56) )
        {
          v24 = v18;
          RawInputDeviceList[v24].hDevice = *(HANDLE *)j;
          RawInputDeviceList[v24].dwType = *(unsigned __int8 *)(j + 48);
          if ( ++v18 >= v6 )
          {
            break;
          }
        }
        v7 = v18;
      }
      else
      {
        if ( (unsigned __int64)v4 >= MmUserProbeAddress )
        {
          v4 = (ULONG *)MmUserProbeAddress;
        }
        *v4 = v6;
        UserSetLastError(122);
      }
    }
    else
    {
      if ( (unsigned __int64)v4 >= MmUserProbeAddress )
      {
        v4 = (ULONG *)MmUserProbeAddress;
      }
      *v4 = v6;
      v7 = 0;
    }
    CInpPushLock::UnLockShared(Lock);
  }
  else
  {
    UserSetLastError(87);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v31);
  UserSessionSwitchLeaveCrit(v26, v25, v27, v28);
  return v7;
}
