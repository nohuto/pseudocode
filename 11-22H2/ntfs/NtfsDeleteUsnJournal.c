/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C015D850
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsSetCancelRoutine @ 0x1C000DF44 (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C000DFC8 (NtfsClearCancelRoutine.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     McTemplateK0sjqzr2ii_EtwWriteTransfer @ 0x1C0025E88 (McTemplateK0sjqzr2ii_EtwWriteTransfer.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtOfsCloseAttributeSafe @ 0x1C00E4864 (NtOfsCloseAttributeSafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C0155574 (NtfsPurgeCacheSection.c)
 *     NtfsTelemetryUsnDelete @ 0x1C015C964 (NtfsTelemetryUsnDelete.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v6; // r13
  int v7; // edi
  __int64 v8; // rbx
  _DWORD *v9; // r12
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v13; // r9
  unsigned __int16 *v14; // rbx
  int v15; // eax
  __int64 v17; // rsi
  unsigned int *v18; // rbx
  __int64 v19; // r8
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  __int64 v23; // rcx
  struct _KEVENT *v24; // rax
  struct _KEVENT *v25; // rbx
  __int64 v26; // r9
  _LIST_ENTRY *v27; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v29; // rdx
  _QWORD *i; // rax
  _QWORD **v31; // r8
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 **v36; // rdx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  _QWORD *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rcx
  PEPROCESS CurrentProcess; // r12
  int ActivityIdIrp; // eax
  _BYTE *v45; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  int v48; // edi
  const char *ProcessImageFileName; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // edx
  __int64 v53; // rcx
  char v54; // [rsp+A0h] [rbp-D8h]
  char v55; // [rsp+A1h] [rbp-D7h]
  char v56; // [rsp+A2h] [rbp-D6h] BYREF
  char v57; // [rsp+A3h] [rbp-D5h]
  char v58; // [rsp+A4h] [rbp-D4h]
  char v59; // [rsp+A5h] [rbp-D3h]
  unsigned int v60; // [rsp+A8h] [rbp-D0h]
  __int64 v61; // [rsp+B0h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-B0h]
  __int64 v64; // [rsp+D0h] [rbp-A8h]
  __int64 v65; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-90h]
  __int128 v68; // [rsp+F0h] [rbp-88h] BYREF
  struct _KEVENT *v69; // [rsp+100h] [rbp-78h]
  __int128 v70; // [rsp+108h] [rbp-70h] BYREF
  __int128 v71; // [rsp+118h] [rbp-60h]
  _BYTE IoStatus[24]; // [rsp+128h] [rbp-50h] BYREF

  v4 = (__int64)a2;
  v64 = a1;
  v6 = 0LL;
  v7 = 0;
  v60 = 0;
  v61 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v59 = 0;
  v54 = 0;
  v63 = 0LL;
  v67 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v58 = 0;
  v57 = 0;
  v8 = a2[23];
  *(_DWORD *)(a1 + 12) |= 1u;
  v9 = (_DWORD *)a2[3];
  if ( !v9 )
  {
    v10 = a2[1];
    if ( !v10 )
    {
      v11 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B14C4u);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 2823365;
      goto LABEL_156;
    }
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
      v9 = *(_DWORD **)(v10 + 24);
    else
      v9 = MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v11 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B14BEu);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 2823359;
LABEL_156:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
  }
  if ( *(_DWORD *)(v8 + 16) < 0x10u )
  {
    v11 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B14CAu);
    LOBYTE(a4) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 2823371;
    goto LABEL_156;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v61, &DestinationString, (__int64)&v66, (__int64)&v65, 1);
  if ( *(_BYTE *)(v4 + 64) && (!v65 || !_bittest16((const signed __int16 *)(v65 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v14 = (unsigned __int16 *)(v65 + 16);
      if ( !v65 )
        v14 = 0LL;
      *((_QWORD *)&v68 + 1) = *(_QWORD *)(v61 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v14 >> 1, &usnsup_c5341, KeGetCurrentThread());
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B14EBu);
    LOBYTE(v13) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, -1073741790, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 2823404;
    goto LABEL_156;
  }
  v15 = v9[2];
  if ( !v15 )
  {
    LOBYTE(v13) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, 0, v13, 1);
    return 0LL;
  }
  if ( (v15 & 0xFFFFFFFC) == 0 )
  {
    v17 = v61;
    v18 = (unsigned int *)(v61 + 4);
    if ( (*(_DWORD *)(v61 + 4) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2B1501u);
      LOBYTE(v13) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, -1073741662, v13, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 2823426;
      goto LABEL_156;
    }
    v68 = *(_OWORD *)v9;
    NtfsAcquireCheckpointSynchronization(a1, v61, 18);
    v55 = 1;
    LOBYTE(v19) = 1;
    NtfsAcquireExclusiveVcb(a1, v17, v19);
    v59 = 1;
    v70 = *(_OWORD *)(v17 + 1896);
    v71 = *(_OWORD *)(v17 + 1912);
    v20 = *v18;
    if ( (*v18 & 1) == 0 )
    {
      v7 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_45:
        v60 = v7;
        v17 = v61;
LABEL_112:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v17, (__int64 *)&v68, (__int64 *)&v70, v58, v57, v7);
        if ( v54 != (_BYTE)v6 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 576));
        if ( v63 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v63 + 176), 0);
        NtfsReleaseVcb(a1, v17);
        if ( v55 != (_BYTE)v6 )
          NtfsReleaseCheckpointSynchronization(v40, v17, 18);
        if ( v7 >= 0 )
        {
          memset(IoStatus, 0, sizeof(IoStatus));
          v56 = v6;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( v7 == 259 || !v4 )
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v42);
            if ( ActivityIdThread )
            {
              *(_OWORD *)&IoStatus[8] = *ActivityIdThread;
              *(_QWORD *)IoStatus = &IoStatus[8];
            }
            else
            {
              *(_QWORD *)IoStatus = v6;
            }
          }
          else
          {
            ActivityIdIrp = IoGetActivityIdIrp(v4, &IoStatus[8]);
            v45 = &IoStatus[8];
            if ( ActivityIdIrp < 0 )
              v45 = (_BYTE *)v6;
            *(_QWORD *)IoStatus = v45;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v17 + 2160))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v17 + 2160)) )
          {
            NtfsFillVcbVolumeGuid(a1);
          }
          NtfsRepairGetVolumeId(a1, v17, 0, (unsigned int)&DestinationString, (__int64)&v56);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v48 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0sjqzr2ii_EtwWriteTransfer(
              v51,
              v50,
              *(__int64 *)IoStatus,
              ProcessImageFileName,
              v17 + 7904,
              v48,
              (__int64)DestinationString.Buffer,
              v71,
              v67);
          }
          if ( v56 != (_BYTE)v6 )
            ExFreePoolWithTag(DestinationString.Buffer, 0);
        }
        v11 = v60;
        if ( NtfsStatusDebugFlags
          && v60
          && v60 != 294
          && v60 - 298 > 1
          && v60 < 0xFFFFFFED
          && v60 != -1073741802
          && v60 + 2147483643 > 1
          && v60 != -1073741807
          && v60 != 259
          && v60 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v60, 0x2B16F0u);
        }
        v52 = v6;
        v53 = v4;
        if ( v11 == 259 )
        {
          v53 = v6;
          v4 = v6;
        }
        LOBYTE(v41) = v53 != 0;
        LOBYTE(v52) = (v11 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, v11, v41, v52);
        return v11;
      }
      v21 = 2823479;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v21);
      goto LABEL_45;
    }
    if ( (v9[2] & 1) != 0 )
    {
      if ( (v20 & 0x100000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          v7 = -1073741129;
          goto LABEL_45;
        }
        v22 = 2823507;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, v22);
        goto LABEL_51;
      }
      if ( *(int *)(v17 + 24) < 0 && *(_BYTE *)(v4 + 64) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_51;
        v22 = 2823519;
        goto LABEL_50;
      }
      if ( (v20 & 0x200000) != 0 || *(_QWORD *)(v17 + 40) )
      {
        v6 = *(_QWORD *)(v17 + 40);
        if ( v6 && *(_QWORD *)v9 != *(_QWORD *)(v17 + 1912) )
        {
          v6 = 0LL;
          v7 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_45;
          v21 = 2823539;
          goto LABEL_44;
        }
        NtfsSetVolumeInformationFlags(a1, v17, 0x10u, 0x10u, 1, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        ClearFlagInterlocked(v18, 0x80000);
        NtfsFlushVolume(a1, v17, 32LL);
        v63 = v6;
        if ( v6 )
        {
          NtfsAcquireExclusiveScbEx(a1, v6, 0);
          v67 = *(_QWORD *)(v6 + 32);
        }
        SetFlagInterlocked(v18, 0x100000u);
        *(_WORD *)(v17 + 2148) = 0;
        *(_DWORD *)(v17 + 2144) = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 8112), 1u);
        *(_DWORD *)(v17 + 8088) &= ~1u;
        *(_QWORD *)(v17 + 8096) = 0LL;
        *(_QWORD *)(v17 + 8104) = 0LL;
        ExReleaseResourceLite((PERESOURCE)(v17 + 8112));
        *(_WORD *)(v17 + 2150) = 0;
        *(_DWORD *)(v17 + 2152) = 0;
        *(_QWORD *)(v17 + 40) = 0LL;
        if ( v6 )
        {
          *(_OWORD *)IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 280) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)IoStatus);
          NtfsPurgeCacheSection(a1, (_QWORD *)v6, 0LL, 0, 0);
          *(_DWORD *)(v6 + 496) &= ~1u;
          *(_QWORD *)(v6 + 448) = 0LL;
        }
        *(_QWORD *)(v17 + 1952) = 0LL;
        *(_QWORD *)(v17 + 1944) = 0LL;
        NtfsReleaseCheckpointSynchronization(v23, v17, 18);
        v55 = 0;
        if ( v6 )
        {
          FsRtlAcquireHeaderMutex(v6 + 112, v6 + 152);
          v24 = (struct _KEVENT *)(v6 + 576);
          v25 = *(struct _KEVENT **)(v6 + 576);
          while ( v25 != v24 )
          {
            v69 = *(struct _KEVENT **)&v25->Header.Lock;
            if ( NtfsClearCancelRoutine(*(_QWORD *)&v25[2].Header.Lock) )
            {
              if ( (HIDWORD(v25[2].Header.WaitListHead.Blink) & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v6 + 204));
                v27 = *(_LIST_ENTRY **)&v25->Header.Lock;
                Flink = v25->Header.WaitListHead.Flink;
                if ( *(struct _KEVENT **)(*(_QWORD *)&v25->Header.Lock + 8LL) != v25
                  || (struct _KEVENT *)Flink->Flink != v25 )
                {
                  __fastfail(3u);
                }
                Flink->Flink = v27;
                v27->Blink = Flink;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B15F5u);
                v29 = *(_IRP **)&v25[2].Header.Lock;
                LOBYTE(v26) = v29 != 0LL;
                NtfsExtendedCompleteRequestInternal(0LL, v29, -1073741129, v26, 0);
                if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v25[2].Header.Lock )
                  *(_QWORD *)(a1 + 104) = 0LL;
                *(_QWORD *)&v25[2].Header.Lock = 0LL;
                ExFreePoolWithTag(v25, 0);
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B15FFu);
                LODWORD(v25[2].Header.WaitListHead.Blink) = -1073741129;
                KeSetEvent(v25 + 1, 0, 0);
              }
              v17 = v61;
              v7 = v60;
            }
            v25 = v69;
            v24 = (struct _KEVENT *)(v6 + 576);
          }
          FsRtlReleaseHeaderMutex(v6 + 112, v6 + 152);
          ExAcquireFastMutex((PFAST_MUTEX)(v17 + 1992));
          for ( i = *(_QWORD **)(v17 + 1976); ; i = *v31 )
          {
            v31 = (_QWORD **)(v17 + 1976);
            if ( *v31 == v31 )
              break;
            v32 = *i;
            v33 = (_QWORD *)i[1];
            if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v33 != i )
              __fastfail(3u);
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            *i = 0LL;
            v34 = i - 2;
            v35 = *v34;
            if ( *v34 )
            {
              v36 = (__int64 **)v34[1];
              if ( *(__int64 **)(v35 + 8) != v34 || *v36 != v34 )
                __fastfail(3u);
              *v36 = (__int64 *)v35;
              *(_QWORD *)(v35 + 8) = v36;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v17 + 1992));
          NtOfsCloseAttributeSafe(a1, v6);
          v6 = 0LL;
          v63 = 0LL;
        }
        v58 = 1;
        if ( (v9[2] & 2) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 576));
          v54 = 1;
        }
        NtfsPostSpecial(a1, v17, (unsigned int)NtfsDeleteUsnSpecial, v17 + 2144, 13);
      }
    }
    if ( (*(_DWORD *)(v17 + 4) & 0x100000) != 0 && (v9[2] & 2) != 0 )
    {
      if ( v54 == (_BYTE)v6 )
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 576));
      v7 = 259;
      v60 = 259;
      if ( NtfsSetCancelRoutine(v4, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
      {
        v37 = (_QWORD *)(v4 + 168);
        v17 = v61;
        v38 = v61 + 1960;
        v39 = *(_QWORD **)(v61 + 1968);
        if ( *v39 != v61 + 1960 )
          __fastfail(3u);
        *v37 = v38;
        *(_QWORD *)(v4 + 176) = v39;
        *v39 = v37;
        *(_QWORD *)(v38 + 8) = v37;
        v57 = 1;
      }
      else
      {
        v7 = -1073741536;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2B1663u);
        v60 = -1073741536;
        v17 = v61;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 576));
      v54 = v6;
    }
    goto LABEL_112;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2B14FBu);
  LOBYTE(v13) = v4 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v4, -1073741811, v13, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B14FCu);
  return 3221225485LL;
}
