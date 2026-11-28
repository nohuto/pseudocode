/*
 * XREFs of NtfsPostRepairRequest @ 0x1C005BD74
 * Callers:
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C025ADAC (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000DF44 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C005B0E4 (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005C8A8 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelNtfs @ 0x1C005C8F0 (NtfsRepairIsTopLevelNtfs.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C005C940 (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  NTSTATUS v5; // r12d
  char v6; // r15
  __int64 StartContext; // r14
  PIRP TopLevelIrp; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  KIRQL v12; // r15
  int v13; // eax
  KIRQL v14; // al
  int i; // ebx
  int v16; // eax
  int ActivityIdIrp; // eax
  __int64 v18; // r9
  const GUID *v19; // r8
  char v20; // bl
  int v21; // eax
  _OWORD *ActivityIdThread; // rax
  unsigned __int64 *v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  _OWORD *v26; // rax
  __int64 TopLevelIrpContext; // r14
  __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  int v35; // [rsp+40h] [rbp-40h]
  HANDLE ThreadHandle; // [rsp+48h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  char v38; // [rsp+C0h] [rbp+40h]
  unsigned int v39; // [rsp+D8h] [rbp+58h]

  v39 = *(_DWORD *)(a1 + 20);
  v4 = *(_QWORD *)(a1 + 376) & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(v35) = 0;
  v38 = 1;
  v5 = 0;
  v6 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( v39 == -1073741774 )
    *(_DWORD *)(v4 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 20) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( byte_1C00A8754 && !byte_1C00A8755 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    v9 = *(_QWORD *)(a1 + 376);
    if ( v9 )
    {
      if ( (v9 & 3) == 0 )
      {
        if ( a2 && byte_1C00A8755 )
        {
          *(_DWORD *)(v4 + 16) |= 1u;
          *(_DWORD *)(v4 + 20) = 0;
        }
        else
        {
          v38 = 0;
        }
        goto LABEL_26;
      }
      if ( (v9 & 2) != 0 && a2 && byte_1C00A8755 )
        goto LABEL_45;
    }
LABEL_76:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    v28 = *(_QWORD *)(TopLevelIrpContext + 376);
    if ( (v28 & 2) != 0 )
    {
      v29 = v28 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v29 + 20), 0, 1) )
        NtfsFreeRepairItem((_QWORD *)v29);
      *(_QWORD *)(TopLevelIrpContext + 376) = v29 | 1;
    }
    v30 = *(_QWORD *)(a1 + 376);
    if ( v30 && (v30 & 3) == 0 )
    {
      v31 = v4 | 1;
      *(_QWORD *)(a1 + 376) = 0LL;
      if ( (v6 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        v31 |= 2uLL;
      *(_QWORD *)(TopLevelIrpContext + 376) = v31;
    }
    return v39;
  }
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 12LL), 0x14u)
    && *(_BYTE *)TopLevelIrp
    && (!*((_BYTE *)TopLevelIrp + 1)
     || (v10 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v10 + 4) & 0x200) == 0)
     || _bittest((const signed __int32 *)(v10 + 12), 0x14u)) )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
    *(_DWORD *)(v4 + 20) = 1;
    v38 = 0;
  }
  else
  {
    if ( (unsigned __int8)NtfsRepairIsTopLevelNtfs(a1, 0LL) && (*(_BYTE *)(a1 + 376) & 1) != 0 )
      goto LABEL_76;
    v38 = 0;
  }
LABEL_26:
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
  v13 = *(_DWORD *)(StartContext + 5644);
  if ( (v13 & 1) != 0 )
  {
    if ( (v13 & 0x400) != 0 )
    {
      v5 = -1073741823;
LABEL_42:
      v20 = v38;
      goto LABEL_43;
    }
  }
  else if ( (v13 & 4) != 0 )
  {
    for ( i = 20; i; --i )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5616), v12);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
      v16 = *(_DWORD *)(StartContext + 5644);
      if ( (v16 & 1) != 0 )
        break;
      if ( (v16 & 4) == 0 )
      {
        v5 = -1073741823;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2E05CEu);
        goto LABEL_41;
      }
    }
  }
  else
  {
    ThreadHandle = 0LL;
    *(_DWORD *)(StartContext + 5644) = v13 | 4;
    KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5616), v12);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = PsCreateSystemThread(
           &ThreadHandle,
           0x1FFFFFu,
           &ObjectAttributes,
           0LL,
           0LL,
           NtfsProcessRepairQueue,
           (PVOID)StartContext);
    if ( v5 < 0 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
      *(_DWORD *)(StartContext + 5644) &= ~4u;
      v12 = v14;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
      ZwClose(ThreadHandle);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
      *(_DWORD *)(StartContext + 5644) = *(_DWORD *)(StartContext + 5644) & 0xFFFFFFFA | 1;
    }
LABEL_41:
    if ( v5 < 0 )
      goto LABEL_42;
  }
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v4 + 184);
    v19 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v19 = (const GUID *)(v4 + 184);
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v11);
    if ( !ActivityIdThread )
    {
      *(_QWORD *)(v4 + 176) = 0LL;
      v19 = 0LL;
      goto LABEL_56;
    }
    v19 = (const GUID *)(v4 + 184);
    *(_OWORD *)(v4 + 184) = *ActivityIdThread;
  }
  *(_QWORD *)(v4 + 176) = v19;
LABEL_56:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 8;
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, v19, v18, (__int64)Timeout);
  }
  v23 = *(unsigned __int64 **)(StartContext + 5632);
  if ( *v23 != StartContext + 5624 )
    __fastfail(3u);
  v20 = v38;
  *(_QWORD *)v4 = StartContext + 5624;
  *(_QWORD *)(v4 + 8) = v23;
  *v23 = v4;
  *(_QWORD *)(StartContext + 5632) = v4;
  ++*(_DWORD *)(StartContext + 5640);
  if ( v38 )
  {
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 104LL);
    *(_QWORD *)(v4 + 48) = v24;
    if ( !NtfsSetCancelRoutine(v24, (__int64)NtfsCancelRepairRequest, v4, 0) )
    {
      *(_DWORD *)(v4 + 16) &= ~1u;
      v25 = NtfsStatusDebugFlags;
      *(_QWORD *)(v4 + 48) = 0LL;
      if ( v25 )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E061Du);
      v39 = -1073741536;
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A77C0 + 3);
      v20 = 0;
    }
  }
  v35 = *(_DWORD *)(v4 + 16);
LABEL_43:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5616), v12);
  if ( v5 < 0 )
  {
    v32 = *(_QWORD *)(a1 + 376);
    if ( v32 && (v32 & 3) == 0 )
    {
      NtfsFreeRepairItem((_QWORD *)v4);
      *(_QWORD *)(a1 + 376) = 0LL;
    }
    return v39;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
  if ( !v20 )
  {
    v6 = v35;
    goto LABEL_76;
  }
LABEL_45:
  KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
  v21 = *(_DWORD *)(v4 + 16);
  if ( (v21 & 0x10) == 0 )
  {
    if ( (v21 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v26 = (_OWORD *)a2[3];
        *v26 = *(_OWORD *)(v4 + 112);
        v26[1] = *(_OWORD *)(v4 + 128);
        a2[7] = 32LL;
      }
      v39 = 0;
    }
    else
    {
      v39 = -1073741608;
    }
    *(_QWORD *)(a1 + 376) = 0LL;
    while ( *(_DWORD *)(v4 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_49;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C00A77D0 + 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E0653u);
  v39 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), 0, 1) )
LABEL_49:
    NtfsFreeRepairItem((_QWORD *)v4);
  return v39;
}
