/*
 * XREFs of IPSecPlumbHw @ 0x1C026C760
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 *     WPP_SF_dDd @ 0x1C014CBAC (WPP_SF_dDd.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C01AA8DC (IPSecIsRunningOnXboxOne.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecTraceSaV4 @ 0x1C026B6B0 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026B978 (IPSecTraceSaV6.c)
 *     IPSecDeRefOffloadParams @ 0x1C026C1CC (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C026C1FC (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C026E0B0 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C026FDA8 (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  __int64 v1; // r12
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // rax
  __int64 v6; // rsi
  __int64 v7; // rax
  int v8; // r15d
  volatile signed __int32 *v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-30h]
  int v16; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int32 *v19; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v20; // [rsp+A0h] [rbp+50h] BYREF

  v20 = a1;
  v1 = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *a1;
  v3 = 0LL;
  v4 = a1[4];
  v19 = (volatile signed __int32 *)v2;
  v6 = *(_QWORD *)(v4 + 16);
  if ( *(_DWORD *)(v2 + 868) == 1 )
  {
    v7 = IPSecTaskOffloadAddSa(a1[2], *(_QWORD *)(v4 + 16), *(_BYTE *)(v4 + 32), *(_DWORD *)(v6 + 64), (__int64)&v18);
    v1 = v18;
    v3 = v7;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v8 = *(_DWORD *)(v2 + 868);
  *(_DWORD *)(v2 + 864) = *((_DWORD *)a1 + 6);
  if ( v3 || v8 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v16 = WfpErrorToNtStatus(v3);
      LODWORD(v15) = *(_DWORD *)(*(_QWORD *)(v6 + 56) + 8LL);
      WPP_SF_dDd(
        *(_QWORD *)(v10 + 24),
        0xFu,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_DWORD *)(v2 + 216),
        v15,
        v16,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      IPSecTraceSaV4();
    else
      IPSecTraceSaV6(v2);
    *(_DWORD *)(v2 + 868) = 4;
    if ( v8 == 1 )
    {
      IPSecDeRefOffloadParams(v11, (volatile signed __int32 **)(v2 + 896));
      *(_QWORD *)(*(_QWORD *)(v2 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v2 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 68));
    if ( *(_DWORD *)(v2 + 120) == 4 )
      _InterlockedIncrement(&dword_1C021D698);
    else
      _InterlockedIncrement(&dword_1C021D69C);
  }
  else
  {
    *(_DWORD *)(v2 + 868) = 2;
    *(_QWORD *)(v2 + 872) = *(_QWORD *)(v6 + 48);
    *(_QWORD *)(*(_QWORD *)(v2 + 896) + 8LL) = v1;
    *(_DWORD *)(*(_QWORD *)(v2 + 896) + 24LL) = *(_DWORD *)(v6 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v15) = *(_DWORD *)(*(_QWORD *)(v6 + 56) + 8LL);
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_DWORD *)(v2 + 216),
        v15);
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      IPSecTraceSaV4();
    else
      IPSecTraceSaV6(v2);
    _InterlockedIncrement(&dword_1C021D5B8);
    v9 = (volatile signed __int32 *)&unk_1C021D690;
    if ( *(_DWORD *)(v2 + 120) != 4 )
      v9 = (volatile signed __int32 *)&unk_1C021D694;
    _InterlockedIncrement(v9);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v19);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v12, (volatile signed __int32 **)a1 + 4);
  a1[4] = 0LL;
  IPSecDeRefSa(v13, &v19);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v20, (PVOID *)a1 + 2);
}
