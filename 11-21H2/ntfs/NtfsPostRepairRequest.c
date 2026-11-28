/*
 * XREFs of NtfsPostRepairRequest @ 0x1C0059C04
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0253420 (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C0011EB0 (NtfsSetCancelRoutine.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C0058F74 (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005A744 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelNtfs @ 0x1C005A78C (NtfsRepairIsTopLevelNtfs.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C005A7DC (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r12d
  NTSTATUS v5; // r13d
  unsigned __int64 v6; // rdi
  __int64 StartContext; // r14
  PIRP TopLevelIrp; // rbx
  __int64 v9; // rax
  __int64 TopLevelIrpContext; // r14
  __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  KIRQL v19; // al
  int i; // ebx
  int v21; // eax
  int ActivityIdIrp; // eax
  const GUID *v23; // r8
  char v24; // bl
  int v25; // eax
  _OWORD *ActivityIdThread; // rax
  unsigned __int64 *v27; // rdx
  __int64 v28; // rcx
  char v29; // al
  _OWORD *v30; // rax
  __int64 v31; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  HANDLE ThreadHandle; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  char v36; // [rsp+C0h] [rbp+40h]
  KIRQL v37; // [rsp+D0h] [rbp+50h]
  int v38; // [rsp+D8h] [rbp+58h]

  v2 = *(_DWORD *)(a1 + 20);
  LOBYTE(v38) = 0;
  v36 = 1;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
  memset(&ObjectAttributes, 0, 44);
  if ( v2 == -1073741774 )
    *(_DWORD *)(v6 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 20) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( byte_1C00A476C && !byte_1C00A476D )
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    v9 = *(_QWORD *)(a1 + 368);
    if ( !v9 )
      goto LABEL_16;
    if ( (v9 & 3) != 0 )
    {
      if ( (v9 & 2) != 0 && a2 && byte_1C00A476D )
        goto LABEL_54;
LABEL_16:
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      v11 = *(_QWORD *)(TopLevelIrpContext + 368);
      if ( (v11 & 2) != 0 )
      {
        v12 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 20), 0, 1) )
          NtfsFreeRepairItem((_QWORD *)v12);
        *(_QWORD *)(TopLevelIrpContext + 368) = v12 | 1;
      }
      v13 = *(_QWORD *)(a1 + 368);
      if ( v13 && (v13 & 3) == 0 )
      {
        v14 = v6 | 1;
        *(_QWORD *)(a1 + 368) = 0LL;
        if ( (v38 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
          v14 |= 2uLL;
        *(_QWORD *)(TopLevelIrpContext + 368) = v14;
      }
      return v2;
    }
    if ( a2 && byte_1C00A476D )
    {
      *(_DWORD *)(v6 + 16) |= 1u;
      *(_DWORD *)(v6 + 20) = 0;
    }
    else
    {
      v36 = 0;
    }
  }
  else if ( _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 12LL), 0x14u)
         && *(_BYTE *)TopLevelIrp
         && (!*((_BYTE *)TopLevelIrp + 1)
          || (v15 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v15 + 4) & 0x200) == 0)
          || _bittest((const signed __int32 *)(v15 + 12), 0x14u)) )
  {
    *(_DWORD *)(v6 + 16) |= 2u;
    *(_DWORD *)(v6 + 20) = 1;
    v36 = 0;
  }
  else
  {
    if ( (unsigned __int8)NtfsRepairIsTopLevelNtfs(a1, 0LL) && (*(_BYTE *)(a1 + 368) & 1) != 0 )
      goto LABEL_16;
    v36 = 0;
  }
  LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5600));
  v37 = v17;
  v18 = *(_DWORD *)(StartContext + 5628);
  if ( (v18 & 1) != 0 )
  {
    if ( (v18 & 0x400) != 0 )
    {
      v5 = -1073741823;
LABEL_51:
      v24 = v36;
      goto LABEL_52;
    }
  }
  else if ( (v18 & 4) != 0 )
  {
    for ( i = 20; i; --i )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5600), v17);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5600));
      v37 = v17;
      v21 = *(_DWORD *)(StartContext + 5628);
      if ( (v21 & 1) != 0 )
        break;
      if ( (v21 & 4) == 0 )
      {
        v5 = -1073741823;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2E05CFu);
          LOBYTE(v17) = v37;
        }
        goto LABEL_50;
      }
    }
  }
  else
  {
    ThreadHandle = 0LL;
    *(_DWORD *)(StartContext + 5628) = v18 | 4;
    KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5600), v17);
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
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5600));
      *(_DWORD *)(StartContext + 5628) &= ~4u;
      LOBYTE(v17) = v19;
      v37 = v19;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
      ZwClose(ThreadHandle);
      LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5600));
      v37 = v17;
      *(_DWORD *)(StartContext + 5628) = *(_DWORD *)(StartContext + 5628) & 0xFFFFFFFA | 1;
    }
LABEL_50:
    if ( v5 < 0 )
      goto LABEL_51;
  }
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v6 + 184);
    v23 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v23 = (const GUID *)(v6 + 184);
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v17, v16);
    if ( !ActivityIdThread )
    {
      *(_QWORD *)(v6 + 176) = 0LL;
      v23 = 0LL;
      goto LABEL_65;
    }
    v23 = (const GUID *)(v6 + 184);
    *(_OWORD *)(v6 + 184) = *ActivityIdThread;
  }
  *(_QWORD *)(v6 + 176) = v23;
LABEL_65:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 8;
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, v23, v6, Timeout);
  }
  v27 = *(unsigned __int64 **)(StartContext + 5616);
  if ( *v27 != StartContext + 5608 )
    __fastfail(3u);
  v24 = v36;
  *(_QWORD *)v6 = StartContext + 5608;
  *(_QWORD *)(v6 + 8) = v27;
  *v27 = v6;
  *(_QWORD *)(StartContext + 5616) = v6;
  ++*(_DWORD *)(StartContext + 5624);
  if ( v36 )
  {
    v28 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 104LL);
    *(_QWORD *)(v6 + 48) = v28;
    if ( !NtfsSetCancelRoutine(v28, (__int64)NtfsCancelRepairRequest, v6, 0) )
    {
      *(_DWORD *)(v6 + 16) &= ~1u;
      v29 = NtfsStatusDebugFlags;
      *(_QWORD *)(v6 + 48) = 0LL;
      if ( v29 )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E061Eu);
      v2 = -1073741536;
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A37E0 + 3);
      v24 = 0;
    }
  }
  LOBYTE(v17) = v37;
  v38 = *(_DWORD *)(v6 + 16);
LABEL_52:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5600), v17);
  if ( v5 < 0 )
  {
    v31 = *(_QWORD *)(a1 + 368);
    if ( v31 && (v31 & 3) == 0 )
    {
      NtfsFreeRepairItem((_QWORD *)v6);
      *(_QWORD *)(a1 + 368) = 0LL;
    }
    return v2;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
  if ( !v24 )
    goto LABEL_16;
LABEL_54:
  KeWaitForSingleObject((PVOID)(v6 + 24), Executive, 0, 0, 0LL);
  v25 = *(_DWORD *)(v6 + 16);
  if ( (v25 & 0x10) == 0 )
  {
    if ( (v25 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v30 = (_OWORD *)a2[3];
        *v30 = *(_OWORD *)(v6 + 112);
        v30[1] = *(_OWORD *)(v6 + 128);
        a2[7] = 32LL;
      }
      v2 = 0;
    }
    else
    {
      v2 = -1073741608;
    }
    *(_QWORD *)(a1 + 368) = 0LL;
    while ( *(_DWORD *)(v6 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_58;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C00A37F0 + 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E0654u);
  v2 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 20), 0, 1) )
LABEL_58:
    NtfsFreeRepairItem((_QWORD *)v6);
  return v2;
}
