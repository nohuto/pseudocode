/*
 * XREFs of IPSecPlumbHw @ 0x1C0262600
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     WPP_SF_dDd @ 0x1C013C38C (WPP_SF_dDd.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C019D28C (IPSecIsRunningOnXboxOne.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecTraceSaV4 @ 0x1C02614EC (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C02617C8 (IPSecTraceSaV6.c)
 *     IPSecDeRefOffloadParams @ 0x1C0262078 (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C02620A8 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C0263F34 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0265BCC (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  volatile signed __int32 **v1; // r13
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int32 v9; // edx
  int v10; // r15d
  volatile signed __int32 *v11; // rax
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  int v18; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v22; // [rsp+A0h] [rbp+50h] BYREF

  v22 = a1;
  v1 = (volatile signed __int32 **)(a1 + 4);
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *a1;
  v4 = 0LL;
  v5 = a1[4];
  v21 = 0LL;
  v20 = (volatile signed __int32 *)v3;
  v7 = *(_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(v3 + 868) == 1 )
  {
    v8 = IPSecTaskOffloadAddSa(a1[2], *(_QWORD *)(v5 + 16), *(_BYTE *)(v5 + 32), *(_DWORD *)(v7 + 64), (__int64)&v21);
    v2 = v21;
    v4 = v8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 496), &LockHandle);
  v10 = *(_DWORD *)(v3 + 868);
  *(_DWORD *)(v3 + 864) = *((_DWORD *)a1 + 6);
  if ( v4 || v10 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v18 = WfpErrorToNtStatus(v4);
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_dDd(
        *(_QWORD *)(v12 + 24),
        0xFu,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_DWORD *)(v3 + 216),
        v17,
        v18,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    if ( *(_DWORD *)(v3 + 120) == 4 )
      IPSecTraceSaV4(v3, v9);
    else
      IPSecTraceSaV6(v3);
    *(_DWORD *)(v3 + 868) = 4;
    if ( v10 == 1 )
    {
      IPSecDeRefOffloadParams(v13, (volatile signed __int32 **)(v3 + 896));
      *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v3 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 68));
    if ( *((_DWORD *)v20 + 30) == 4 )
      _InterlockedIncrement(&dword_1C0214F38);
    else
      _InterlockedIncrement(&dword_1C0214F3C);
  }
  else
  {
    *(_DWORD *)(v3 + 868) = 2;
    *(_QWORD *)(v3 + 872) = *(_QWORD *)(v7 + 48);
    *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = v2;
    *(_DWORD *)(*(_QWORD *)(v3 + 896) + 24LL) = *(_DWORD *)(v7 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_DWORD *)(v3 + 216),
        v17);
    }
    if ( *(_DWORD *)(v3 + 120) == 4 )
      IPSecTraceSaV4(v3, v9);
    else
      IPSecTraceSaV6(v3);
    _InterlockedIncrement(&dword_1C0214E58);
    v11 = (volatile signed __int32 *)&unk_1C0214F30;
    if ( *((_DWORD *)v20 + 30) != 4 )
      v11 = (volatile signed __int32 *)&unk_1C0214F34;
    _InterlockedIncrement(v11);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v20);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v14, v1);
  *v1 = 0LL;
  IPSecDeRefSa(v15, &v20);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v22, (PVOID *)a1 + 2);
}
