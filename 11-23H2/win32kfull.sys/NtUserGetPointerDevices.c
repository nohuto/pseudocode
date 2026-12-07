/*
 * XREFs of NtUserGetPointerDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetPointerDeviceInfoProperties
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDevices(unsigned int *a1, volatile void *a2)
{
  unsigned int *v3; // rsi
  int v4; // edi
  unsigned int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 Lock; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 i; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int *v21; // rax
  unsigned int v22; // eax
  int v23; // r12d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 j; // r14
  __int64 v28; // [rsp+60h] [rbp-48h]
  char v29; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+18h]
  int v31; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v5 = 0;
  v31 = 0;
  EnterSharedCrit(a1, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v29);
  if ( v3 )
  {
    v9 = SGDGetUserSessionState(v7, v6, v8);
    Lock = CBaseInput::TmpGetLock(*(_QWORD *)(v9 + 16848));
    CInpPushLock::LockShared(Lock);
    v14 = SGDGetUserSessionState(v12, v11, v13);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v14 + 16848)); i; i = *(_QWORD *)(i + 56) )
    {
      if ( (*(_DWORD *)(i + 200) & 0x80u) != 0 )
      {
        if ( (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(i + 472)) )
        {
          ++v5;
        }
      }
    }
    if ( a2 )
    {
      v21 = v3;
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v21 = (unsigned int *)MmUserProbeAddress;
      }
      v22 = *v21;
      v30 = v22;
      if ( v22 < v5 )
      {
        if ( (unsigned __int64)v3 >= MmUserProbeAddress )
        {
          v3 = (unsigned int *)MmUserProbeAddress;
        }
        *v3 = v5;
        UserSetLastError(122);
      }
      else if ( v22 && v5 )
      {
        ProbeForWrite(a2, 1080LL * v5, 8u);
        v23 = v5 - 1;
        v28 = *(_QWORD *)(SGDGetUserSessionState(v25, v24, v26) + 16848);
        for ( j = CBaseInput::TmpGetDeviceList(v28); j && v23 >= 0; j = *(_QWORD *)(j + 56) )
        {
          if ( (*(_DWORD *)(j + 200) & 0x80u) != 0 && (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(j + 472)) )
          {
            GetPointerDeviceInfoProperties((__int64)a2 + 1080 * v23--, *(_QWORD *)(j + 472));
          }
        }
        v4 = 1;
        if ( (unsigned __int64)v3 >= MmUserProbeAddress )
        {
          v3 = (unsigned int *)MmUserProbeAddress;
        }
        *v3 = v5;
      }
      else
      {
        UserSetLastError(15299);
      }
    }
    else
    {
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (unsigned int *)MmUserProbeAddress;
      }
      *v3 = v5;
      v4 = 1;
    }
    CInpPushLock::UnLockShared(Lock);
  }
  else
  {
    UserSetLastError(87);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v29);
  UserSessionSwitchLeaveCrit(v17, v16, v18, v19);
  return v4;
}
