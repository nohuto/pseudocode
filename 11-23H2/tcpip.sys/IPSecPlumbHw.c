/*
 * XREFs of IPSecPlumbHw
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeallocateOffloadSaAdd
 *     IPSecDeRefOffloadParams
 *     IPSecDeRefSa
 *     IPSecIsRunningOnXboxOne
 *     IPSecTaskOffloadAddSa
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     IPSecUpcallNotifySaOffloaded
 *     WfpErrorToNtStatus
 *     WPP_SF_Dd
 *     WPP_SF_DDd
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rax
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int32 v10; // edx
  int v11; // r15d
  volatile signed __int32 *v12; // rcx
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int32 *v22; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v23; // [rsp+A0h] [rbp+50h] BYREF

  v23 = a1;
  v3 = 0LL;
  v21 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *a1;
  v5 = 0LL;
  v6 = a1[4];
  v22 = (volatile signed __int32 *)v4;
  v8 = *(_QWORD *)(v6 + 16);
  if ( *(_DWORD *)(v4 + 868) == 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(v6 + 32);
    v9 = IPSecTaskOffloadAddSa(a1[2], *(_QWORD *)(v6 + 16), a3, *(unsigned int *)(v8 + 64), &v21);
    v3 = v21;
    v5 = v9;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 496), &LockHandle);
  v11 = *(_DWORD *)(v4 + 868);
  *(_DWORD *)(v4 + 864) = *((_DWORD *)a1 + 6);
  if ( v5 || v11 != 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      v19 = WfpErrorToNtStatus(v5);
      LODWORD(v18) = *(_DWORD *)(*(_QWORD *)(v8 + 56) + 8LL);
      WPP_SF_DDd(
        *(_QWORD *)(v13 + 24),
        0xFu,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_DWORD *)(v4 + 216),
        v18,
        v19,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    if ( *(_DWORD *)(v4 + 120) == 4 )
    {
      IPSecTraceSaV4(v4, v10);
    }
    else
    {
      IPSecTraceSaV6(v4);
    }
    *(_DWORD *)(v4 + 868) = 4;
    if ( v11 == 1 )
    {
      IPSecDeRefOffloadParams(v14, (volatile signed __int32 **)(v4 + 896));
      *(_QWORD *)(*(_QWORD *)(v4 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v4 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 68));
    if ( *(_DWORD *)(v4 + 120) == 4 )
    {
      _InterlockedIncrement(&dword_1C021E658);
    }
    else
    {
      _InterlockedIncrement(&dword_1C021E65C);
    }
  }
  else
  {
    *(_DWORD *)(v4 + 868) = 2;
    *(_QWORD *)(v4 + 872) = *(_QWORD *)(v8 + 48);
    *(_QWORD *)(*(_QWORD *)(v4 + 896) + 8LL) = v3;
    *(_DWORD *)(*(_QWORD *)(v4 + 896) + 24LL) = *(_DWORD *)(v8 + 64);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      LODWORD(v18) = *(_DWORD *)(*(_QWORD *)(v8 + 56) + 8LL);
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_DWORD *)(v4 + 216),
        v18);
    }
    if ( *(_DWORD *)(v4 + 120) == 4 )
    {
      IPSecTraceSaV4(v4, v10);
    }
    else
    {
      IPSecTraceSaV6(v4);
    }
    _InterlockedIncrement(&dword_1C021E578);
    v12 = (volatile signed __int32 *)&unk_1C021E650;
    if ( *(_DWORD *)(v4 + 120) != 4 )
    {
      v12 = (volatile signed __int32 *)&unk_1C021E654;
    }
    _InterlockedIncrement(v12);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne((__int64)v12, (__int64)&unk_1C021E654) )
    {
      IPSecUpcallNotifySaOffloaded(v22);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v15, (volatile signed __int32 **)a1 + 4);
  a1[4] = 0LL;
  IPSecDeRefSa(v16, &v22);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v23, (PVOID *)a1 + 2);
}
