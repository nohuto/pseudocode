/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C01B7F6C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsSetCancelRoutine @ 0x1C0011EB0 (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C0011F34 (NtfsClearCancelRoutine.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateK0sjqzr2ii_EtwWriteTransfer @ 0x1C0037548 (McTemplateK0sjqzr2ii_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01598B0 (NtOfsCloseAttributeSafe.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C01B8C8C (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v6; // r13
  unsigned __int16 *v7; // rdi
  __int64 v8; // rbx
  _DWORD *v9; // r12
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v13; // r9
  int v14; // eax
  __int64 v16; // rsi
  unsigned int *v17; // rbx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  __int64 v21; // rcx
  struct _KEVENT *v22; // rax
  struct _KEVENT *v23; // rbx
  __int64 v24; // r9
  _LIST_ENTRY *v25; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v27; // rdx
  _QWORD *v28; // r8
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 *v33; // rax
  __int64 v34; // rcx
  __int64 **v35; // rdx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  PEPROCESS CurrentProcess; // r12
  int ActivityIdIrp; // eax
  _BYTE *v46; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  int v49; // edi
  const char *ProcessImageFileName; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  int v53; // edx
  __int64 v54; // rcx
  char v55; // [rsp+A0h] [rbp-D8h]
  char v56; // [rsp+A1h] [rbp-D7h]
  char v57; // [rsp+A2h] [rbp-D6h] BYREF
  char v58; // [rsp+A3h] [rbp-D5h]
  char v59; // [rsp+A4h] [rbp-D4h]
  char v60; // [rsp+A5h] [rbp-D3h]
  unsigned int v61; // [rsp+A8h] [rbp-D0h]
  __int64 v62; // [rsp+B0h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v64; // [rsp+C8h] [rbp-B0h]
  __int64 v65; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v67; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v68; // [rsp+E8h] [rbp-90h]
  struct _KEVENT *v69; // [rsp+F0h] [rbp-88h]
  __int128 v70; // [rsp+F8h] [rbp-80h] BYREF
  __int128 v71; // [rsp+108h] [rbp-70h]
  __int128 v72; // [rsp+118h] [rbp-60h] BYREF
  _BYTE IoStatus[24]; // [rsp+128h] [rbp-50h] BYREF

  v4 = (__int64)a2;
  *(_QWORD *)&DestinationString.Length = a1;
  v6 = 0LL;
  v7 = 0LL;
  v61 = 0;
  v62 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v60 = 0;
  v55 = 0;
  v64 = 0LL;
  v68 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v59 = 0;
  v58 = 0;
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
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B172Au);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 2823979;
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
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B1724u);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 2823973;
LABEL_156:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
  }
  if ( *(_DWORD *)(v8 + 16) < 0x10u )
  {
    v11 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1730u);
    LOBYTE(a4) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 2823985;
    goto LABEL_156;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v62, &v67, (__int64)&v66, (__int64)&v65, 1);
  if ( *(_BYTE *)(v4 + 64) && (!v65 || !_bittest16((const signed __int16 *)(v65 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v65 )
        v7 = (unsigned __int16 *)(v65 + 16);
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v7 >> 1, &usnsup_c5955, KeGetCurrentThread());
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B1751u);
    LOBYTE(v13) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741790, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 2824018;
    goto LABEL_156;
  }
  v14 = v9[2];
  if ( !v14 )
  {
    LOBYTE(v13) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v4, 0, v13, 1);
    return 0LL;
  }
  if ( (v14 & 0xFFFFFFFC) == 0 )
  {
    v16 = v62;
    v17 = (unsigned int *)(v62 + 4);
    if ( (*(_DWORD *)(v62 + 4) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2B1767u);
      LOBYTE(v13) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, v13, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 2824040;
      goto LABEL_156;
    }
    v72 = *(_OWORD *)v9;
    NtfsAcquireCheckpointSynchronization(a1, v62, 18);
    v56 = 1;
    NtfsAcquireExclusiveVcb(a1, v16, 1);
    v60 = 1;
    v70 = *(_OWORD *)(v16 + 1896);
    v71 = *(_OWORD *)(v16 + 1912);
    v18 = *v17;
    if ( (*v17 & 1) == 0 )
    {
      LODWORD(v7) = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_45:
        v61 = (unsigned int)v7;
        v16 = v62;
LABEL_112:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v16, (unsigned int)&v72, (unsigned int)&v70, v59, v58, (_DWORD)v7);
        if ( v55 != (_BYTE)v6 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 576));
        if ( v64 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v64 + 176), 0);
        NtfsReleaseVcb(v39, v16);
        if ( v56 != (_BYTE)v6 )
          NtfsReleaseCheckpointSynchronization(v40, v16, 18);
        if ( (int)v7 >= 0 )
        {
          memset(IoStatus, 0, sizeof(IoStatus));
          v57 = v6;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( (_DWORD)v7 == 259 || !v4 )
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v43, v42);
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
            v46 = &IoStatus[8];
            if ( ActivityIdIrp < 0 )
              v46 = (_BYTE *)v6;
            *(_QWORD *)IoStatus = v46;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v16 + 2160))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v16 + 2160)) )
          {
            NtfsFillVcbVolumeGuid(a1);
          }
          NtfsRepairGetVolumeId(a1, v16, 0, (__int64)&DestinationString, &v57);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v49 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0sjqzr2ii_EtwWriteTransfer(
              v52,
              v51,
              *(const GUID **)IoStatus,
              ProcessImageFileName,
              v16 + 7888,
              v49,
              (__int64)DestinationString.Buffer,
              v71,
              v68);
          }
          if ( v57 != (_BYTE)v6 )
            ExFreePoolWithTag(DestinationString.Buffer, 0);
        }
        v11 = v61;
        if ( NtfsStatusDebugFlags
          && v61
          && v61 != 294
          && v61 - 298 > 1
          && v61 < 0xFFFFFFED
          && v61 != -1073741802
          && v61 + 2147483643 > 1
          && v61 != -1073741807
          && v61 != 259
          && v61 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v61, 0x2B1956u);
        }
        v53 = v6;
        v54 = v4;
        if ( v11 == 259 )
        {
          v54 = v6;
          v4 = v6;
        }
        LOBYTE(v41) = v54 != 0;
        LOBYTE(v53) = (v11 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal(a1, v4, v11, v41, v53);
        return v11;
      }
      v19 = 2824093;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, v19);
      goto LABEL_45;
    }
    if ( (v9[2] & 1) != 0 )
    {
      if ( (v18 & 0x100000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          LODWORD(v7) = -1073741129;
          goto LABEL_45;
        }
        v20 = 2824121;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, v20);
        goto LABEL_51;
      }
      if ( *(int *)(v16 + 24) < 0 && *(_BYTE *)(v4 + 64) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_51;
        v20 = 2824133;
        goto LABEL_50;
      }
      if ( (v18 & 0x200000) != 0 || *(_QWORD *)(v16 + 40) )
      {
        v6 = *(_QWORD *)(v16 + 40);
        if ( v6 && *(_QWORD *)v9 != *(_QWORD *)(v16 + 1912) )
        {
          v6 = 0LL;
          LODWORD(v7) = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_45;
          v19 = 2824153;
          goto LABEL_44;
        }
        NtfsSetVolumeInformationFlags(a1, v16, 0x10u, 0x10u, 1, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        ClearFlagInterlocked(v17, 0x80000);
        NtfsFlushVolume((_DWORD *)a1, v16, 0x20u);
        v64 = v6;
        if ( v6 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
          v68 = *(_QWORD *)(v6 + 32);
        }
        SetFlagInterlocked(v17, 0x100000u);
        *(_WORD *)(v16 + 2148) = 0;
        *(_DWORD *)(v16 + 2144) = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 8096), 1u);
        *(_DWORD *)(v16 + 8072) &= ~1u;
        *(_QWORD *)(v16 + 8080) = 0LL;
        *(_QWORD *)(v16 + 8088) = 0LL;
        ExReleaseResourceLite((PERESOURCE)(v16 + 8096));
        *(_WORD *)(v16 + 2150) = 0;
        *(_DWORD *)(v16 + 2152) = 0;
        *(_QWORD *)(v16 + 40) = 0LL;
        if ( v6 )
        {
          *(_OWORD *)IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 280) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)IoStatus);
          NtfsPurgeCacheSection(a1, (_QWORD *)v6, 0LL, 0, 0);
          *(_DWORD *)(v6 + 496) &= ~1u;
          *(_QWORD *)(v6 + 448) = 0LL;
        }
        *(_QWORD *)(v16 + 1952) = 0LL;
        *(_QWORD *)(v16 + 1944) = 0LL;
        NtfsReleaseCheckpointSynchronization(v21, v16, 18);
        v56 = 0;
        if ( v6 )
        {
          FsRtlAcquireHeaderMutex(v6 + 112, v6 + 152);
          v22 = (struct _KEVENT *)(v6 + 576);
          v23 = *(struct _KEVENT **)(v6 + 576);
          while ( v23 != v22 )
          {
            v69 = *(struct _KEVENT **)&v23->Header.Lock;
            if ( NtfsClearCancelRoutine(*(_QWORD *)&v23[2].Header.Lock) )
            {
              if ( (HIDWORD(v23[2].Header.WaitListHead.Blink) & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v6 + 204));
                v25 = *(_LIST_ENTRY **)&v23->Header.Lock;
                Flink = v23->Header.WaitListHead.Flink;
                if ( *(struct _KEVENT **)(*(_QWORD *)&v23->Header.Lock + 8LL) != v23
                  || (struct _KEVENT *)Flink->Flink != v23 )
                {
                  __fastfail(3u);
                }
                Flink->Flink = v25;
                v25->Blink = Flink;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B185Bu);
                v27 = *(_QWORD *)&v23[2].Header.Lock;
                LOBYTE(v24) = v27 != 0;
                NtfsExtendedCompleteRequestInternal(0LL, v27, -1073741129, v24, 0);
                if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v23[2].Header.Lock )
                  *(_QWORD *)(a1 + 104) = 0LL;
                *(_QWORD *)&v23[2].Header.Lock = 0LL;
                ExFreePoolWithTag(v23, 0);
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1865u);
                LODWORD(v23[2].Header.WaitListHead.Blink) = -1073741129;
                KeSetEvent(v23 + 1, 0, 0);
              }
              v16 = v62;
              LODWORD(v7) = v61;
            }
            v23 = v69;
            v22 = (struct _KEVENT *)(v6 + 576);
          }
          FsRtlReleaseHeaderMutex(v6 + 112, v6 + 152);
          ExAcquireFastMutex((PFAST_MUTEX)(v16 + 1992));
          v28 = (_QWORD *)(v16 + 1976);
          v29 = *(_QWORD **)(v16 + 1976);
          v30 = v29;
          while ( v29 != v28 )
          {
            v31 = *v30;
            v32 = (_QWORD *)v30[1];
            if ( *(_QWORD **)(*v30 + 8LL) != v30 || (_QWORD *)*v32 != v30 )
              __fastfail(3u);
            *v32 = v31;
            *(_QWORD *)(v31 + 8) = v32;
            *v30 = 0LL;
            v33 = v30 - 2;
            v34 = *v33;
            if ( *v33 )
            {
              v35 = (__int64 **)v33[1];
              if ( *(__int64 **)(v34 + 8) != v33 || *v35 != v33 )
                __fastfail(3u);
              *v35 = (__int64 *)v34;
              *(_QWORD *)(v34 + 8) = v35;
            }
            v29 = (_QWORD *)*v28;
            v30 = (_QWORD *)*v28;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v16 + 1992));
          NtOfsCloseAttributeSafe(a1, v6);
          v6 = 0LL;
          v64 = 0LL;
        }
        v59 = 1;
        if ( (v9[2] & 2) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 576));
          v55 = 1;
        }
        NtfsPostSpecial(a1, v16, NtfsDeleteUsnSpecial, (_QWORD *)(v16 + 2144), 13);
      }
    }
    if ( (*(_DWORD *)(v16 + 4) & 0x100000) != 0 && (v9[2] & 2) != 0 )
    {
      if ( v55 == (_BYTE)v6 )
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 576));
      LODWORD(v7) = 259;
      v61 = 259;
      if ( NtfsSetCancelRoutine(v4, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
      {
        v36 = (_QWORD *)(v4 + 168);
        v16 = v62;
        v37 = v62 + 1960;
        v38 = *(_QWORD **)(v62 + 1968);
        if ( *v38 != v62 + 1960 )
          __fastfail(3u);
        *v36 = v37;
        *(_QWORD *)(v4 + 176) = v38;
        *v38 = v36;
        *(_QWORD *)(v37 + 8) = v36;
        v58 = 1;
      }
      else
      {
        LODWORD(v7) = -1073741536;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2B18C9u);
        v61 = -1073741536;
        v16 = v62;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 576));
      v55 = v6;
    }
    goto LABEL_112;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2B1761u);
  LOBYTE(v13) = v4 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v13, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B1762u);
  return 3221225485LL;
}
