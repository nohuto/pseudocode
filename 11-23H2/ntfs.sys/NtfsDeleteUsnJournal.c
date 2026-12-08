/*
 * XREFs of NtfsDeleteUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0sjqzr2ii_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsClearCancelRoutine
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsPostSpecial
 *     NtfsPurgeCacheSection
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSetCancelRoutine
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnDelete
 *     NtOfsCloseAttributeSafe
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, PIRP Irp)
{
  PIRP v2; // r15
  __int64 v4; // r13
  int v5; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _DWORD *p_Type; // r12
  PMDL MdlAddress; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned __int16 *v11; // rbx
  int v12; // eax
  __int64 v14; // rsi
  unsigned int *v15; // rbx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 *v21; // rbx
  __int64 *v22; // rcx
  __int64 **v23; // rax
  _QWORD *i; // rax
  _QWORD **v25; // r8
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rax
  _LIST_ENTRY *v32; // rcx
  _LIST_ENTRY *v33; // rdx
  __int64 v34; // rcx
  PEPROCESS CurrentProcess; // r12
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v37; // rcx
  LPCGUID ActivityIdThread; // rax
  USHORT Length; // cx
  int v40; // edi
  const char *ProcessImageFileName; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // edx
  __int64 v45; // rcx
  char v46; // [rsp+A0h] [rbp-D8h]
  char v47; // [rsp+A1h] [rbp-D7h]
  char v48; // [rsp+A2h] [rbp-D6h] BYREF
  char v49; // [rsp+A3h] [rbp-D5h]
  char v50; // [rsp+A4h] [rbp-D4h]
  char v51; // [rsp+A5h] [rbp-D3h]
  unsigned int v52; // [rsp+A8h] [rbp-D0h]
  __int64 v53; // [rsp+B0h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-B0h]
  __int64 v56; // [rsp+D0h] [rbp-A8h]
  __int64 v57; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v59; // [rsp+E8h] [rbp-90h]
  __int128 v60; // [rsp+F0h] [rbp-88h] BYREF
  __int64 *v61; // [rsp+100h] [rbp-78h]
  __int128 v62; // [rsp+108h] [rbp-70h] BYREF
  __int128 v63; // [rsp+118h] [rbp-60h]
  _BYTE IoStatus[24]; // [rsp+128h] [rbp-50h] BYREF

  v2 = Irp;
  v56 = a1;
  v4 = 0LL;
  v5 = 0;
  v52 = 0;
  v53 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v51 = 0;
  v46 = 0;
  v55 = 0LL;
  v59 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v50 = 0;
  v49 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)(a1 + 12) |= 1u;
  p_Type = &Irp->AssociatedIrp.MasterIrp->Type;
  if ( !p_Type )
  {
    MdlAddress = Irp->MdlAddress;
    if ( !MdlAddress )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x2B14C4u);
      }
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 2823365;
      goto LABEL_156;
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      p_Type = MdlAddress->MappedSystemVa;
    }
    else
    {
      p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !p_Type )
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2B14BEu);
      }
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741670, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 2823359;
LABEL_156:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x2B14CAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 2823371;
    goto LABEL_156;
  }
  NtfsDecodeFileObject(
    a1,
    CurrentStackLocation->FileObject,
    (__int64)&v53,
    &DestinationString,
    (__int64)&v58,
    (__int64)&v57,
    1);
  if ( v2->RequestorMode && (!v57 || !_bittest16((const signed __int16 *)(v57 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v11 = (unsigned __int16 *)(v57 + 16);
      if ( !v57 )
      {
        v11 = 0LL;
      }
      *((_QWORD *)&v60 + 1) = *(_QWORD *)(v53 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v11 >> 1, &usnsup_c5341, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x2B14EBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 2823404;
    goto LABEL_156;
  }
  v12 = p_Type[2];
  if ( !v12 )
  {
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v2 != 0LL, 1);
    return 0LL;
  }
  if ( (v12 & 0xFFFFFFFC) == 0 )
  {
    v14 = v53;
    v15 = (unsigned int *)(v53 + 4);
    if ( (*(_DWORD *)(v53 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x2B1501u);
      }
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 2823426;
      goto LABEL_156;
    }
    v60 = *(_OWORD *)p_Type;
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v53, 18);
    v47 = 1;
    NtfsAcquireExclusiveVcb(a1, v14, 1);
    v51 = 1;
    v62 = *(_OWORD *)(v14 + 1896);
    v63 = *(_OWORD *)(v14 + 1912);
    v16 = *v15;
    if ( (*v15 & 1) == 0 )
    {
      v5 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_45:
        v52 = v5;
        v14 = v53;
LABEL_112:
        if ( NtfsTelemetryGuard(0x800u) )
        {
          NtfsTelemetryUsnDelete(a1, v14, (__int64 *)&v60, (__int64 *)&v62, v50, v49, v5);
        }
        if ( v46 != (_BYTE)v4 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
        }
        if ( v55 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v55 + 176), 0);
        }
        NtfsReleaseVcb(a1, v14);
        if ( v47 != (_BYTE)v4 )
        {
          NtfsReleaseCheckpointSynchronization(v34, v14, 18);
        }
        if ( v5 >= 0 )
        {
          memset(IoStatus, 0, sizeof(IoStatus));
          v48 = v4;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( v5 == 259 || !v2 )
          {
            ActivityIdThread = IoGetActivityIdThread();
            if ( ActivityIdThread )
            {
              *(GUID *)&IoStatus[8] = *ActivityIdThread;
              *(_QWORD *)IoStatus = &IoStatus[8];
            }
            else
            {
              *(_QWORD *)IoStatus = v4;
            }
          }
          else
          {
            ActivityIdIrp = IoGetActivityIdIrp(v2, (LPGUID)&IoStatus[8]);
            v37 = &IoStatus[8];
            if ( ActivityIdIrp < 0 )
            {
              v37 = (_BYTE *)v4;
            }
            *(_QWORD *)IoStatus = v37;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v14 + 2160))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2160)) )
          {
            NtfsFillVcbVolumeGuid(a1);
          }
          NtfsRepairGetVolumeId(a1, v14, 0, &DestinationString, &v48);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v40 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
            McTemplateK0sjqzr2ii_EtwWriteTransfer(
              v43,
              v42,
              *(const GUID **)IoStatus,
              ProcessImageFileName,
              v14 + 7904,
              v40,
              (__int64)DestinationString.Buffer,
              v63,
              v59);
          }
          if ( v48 != (_BYTE)v4 )
          {
            ExFreePoolWithTag(DestinationString.Buffer, 0);
          }
        }
        v9 = v52;
        if ( NtfsStatusDebugFlags
          && v52
          && v52 != 294
          && v52 - 298 > 1
          && v52 < 0xFFFFFFED
          && v52 != -1073741802
          && v52 + 2147483643 > 1
          && v52 != -1073741807
          && v52 != 259
          && v52 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v52, 0x2B16F0u);
        }
        v44 = v4;
        v45 = (__int64)v2;
        if ( v9 == 259 )
        {
          v45 = v4;
          v2 = (PIRP)v4;
        }
        LOBYTE(v44) = (v9 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, v9, v45 != 0, v44);
        return v9;
      }
      v17 = 2823479;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v17);
      goto LABEL_45;
    }
    if ( (p_Type[2] & 1) != 0 )
    {
      if ( (v16 & 0x100000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          v5 = -1073741129;
          goto LABEL_45;
        }
        v18 = 2823507;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, v18);
        goto LABEL_51;
      }
      if ( *(int *)(v14 + 24) < 0 && v2->RequestorMode )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_51;
        }
        v18 = 2823519;
        goto LABEL_50;
      }
      if ( (v16 & 0x200000) != 0 || *(_QWORD *)(v14 + 40) )
      {
        v4 = *(_QWORD *)(v14 + 40);
        if ( v4 && *(_QWORD *)p_Type != *(_QWORD *)(v14 + 1912) )
        {
          v4 = 0LL;
          v5 = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_45;
          }
          v17 = 2823539;
          goto LABEL_44;
        }
        NtfsSetVolumeInformationFlags(a1, v14, 0x10u, 0x10u, 1, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        ClearFlagInterlocked(v15, 0x80000);
        NtfsFlushVolume(a1, v14, 0x20u);
        v55 = v4;
        if ( v4 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
          v59 = *(_QWORD *)(v4 + 32);
        }
        SetFlagInterlocked(v15, 0x100000u);
        *(_WORD *)(v14 + 2148) = 0;
        *(_DWORD *)(v14 + 2144) = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 8112), 1u);
        *(_DWORD *)(v14 + 8088) &= ~1u;
        *(_QWORD *)(v14 + 8096) = 0LL;
        *(_QWORD *)(v14 + 8104) = 0LL;
        ExReleaseResourceLite((PERESOURCE)(v14 + 8112));
        *(_WORD *)(v14 + 2150) = 0;
        *(_DWORD *)(v14 + 2152) = 0;
        *(_QWORD *)(v14 + 40) = 0LL;
        if ( v4 )
        {
          *(_OWORD *)IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 280) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)IoStatus);
          NtfsPurgeCacheSection(a1, (__int64 *)v4, 0LL, 0, 0);
          *(_DWORD *)(v4 + 496) &= ~1u;
          *(_QWORD *)(v4 + 448) = 0LL;
        }
        *(_QWORD *)(v14 + 1952) = 0LL;
        *(_QWORD *)(v14 + 1944) = 0LL;
        NtfsReleaseCheckpointSynchronization(v19, v14, 18);
        v47 = 0;
        if ( v4 )
        {
          FsRtlAcquireHeaderMutex(v4 + 112, v4 + 152);
          v20 = v4 + 576;
          v21 = *(__int64 **)(v4 + 576);
          while ( v21 != (__int64 *)v20 )
          {
            v61 = (__int64 *)*v21;
            if ( NtfsClearCancelRoutine(v21[6]) )
            {
              if ( (*((_DWORD *)v21 + 17) & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v4 + 204));
                v22 = (__int64 *)*v21;
                v23 = (__int64 **)v21[1];
                if ( *(__int64 **)(*v21 + 8) != v21 || *v23 != v21 )
                {
                  __fastfail(3u);
                }
                *v23 = v22;
                v22[1] = (__int64)v23;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B15F5u);
                }
                NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v21[6], -1073741129, v21[6] != 0, 0);
                if ( a1 && *(_QWORD *)(a1 + 104) == v21[6] )
                {
                  *(_QWORD *)(a1 + 104) = 0LL;
                }
                v21[6] = 0LL;
                ExFreePoolWithTag(v21, 0);
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B15FFu);
                }
                *((_DWORD *)v21 + 16) = -1073741129;
                KeSetEvent((PRKEVENT)v21 + 1, 0, 0);
              }
              v14 = v53;
              v5 = v52;
            }
            v21 = v61;
            v20 = v4 + 576;
          }
          FsRtlReleaseHeaderMutex(v4 + 112, v4 + 152);
          ExAcquireFastMutex((PFAST_MUTEX)(v14 + 1992));
          for ( i = *(_QWORD **)(v14 + 1976); ; i = *v25 )
          {
            v25 = (_QWORD **)(v14 + 1976);
            if ( *v25 == v25 )
            {
              break;
            }
            v26 = *i;
            v27 = (_QWORD *)i[1];
            if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v27 != i )
            {
              __fastfail(3u);
            }
            *v27 = v26;
            *(_QWORD *)(v26 + 8) = v27;
            *i = 0LL;
            v28 = i - 2;
            v29 = *v28;
            if ( *v28 )
            {
              v30 = (__int64 **)v28[1];
              if ( *(__int64 **)(v29 + 8) != v28 || *v30 != v28 )
              {
                __fastfail(3u);
              }
              *v30 = (__int64 *)v29;
              *(_QWORD *)(v29 + 8) = v30;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v14 + 1992));
          NtOfsCloseAttributeSafe(a1, v4);
          v4 = 0LL;
          v55 = 0LL;
        }
        v50 = 1;
        if ( (p_Type[2] & 2) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
          v46 = 1;
        }
        NtfsPostSpecial(a1, v14, (__int64 (__fastcall *)(int))NtfsDeleteUsnSpecial, (_QWORD *)(v14 + 2144), 13);
      }
    }
    if ( (*(_DWORD *)(v14 + 4) & 0x100000) != 0 && (p_Type[2] & 2) != 0 )
    {
      if ( v46 == (_BYTE)v4 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      }
      v5 = 259;
      v52 = 259;
      if ( NtfsSetCancelRoutine(v2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
      {
        p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&v2->Tail.Overlay.ListEntry;
        v14 = v53;
        v32 = (_LIST_ENTRY *)(v53 + 1960);
        v33 = *(_LIST_ENTRY **)(v53 + 1968);
        if ( v33->Flink != (_LIST_ENTRY *)(v53 + 1960) )
        {
          __fastfail(3u);
        }
        p_ListEntry->ListEntry.Flink = v32;
        v2->Tail.Overlay.ListEntry.Blink = v33;
        v33->Flink = &p_ListEntry->ListEntry;
        v32->Blink = &p_ListEntry->ListEntry;
        v49 = 1;
      }
      else
      {
        v5 = -1073741536;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2B1663u);
        }
        v52 = -1073741536;
        v14 = v53;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      v46 = v4;
    }
    goto LABEL_112;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2B14FBu);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B14FCu);
  }
  return 3221225485LL;
}
