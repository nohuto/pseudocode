/*
 * XREFs of NtfsFsdCreate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     NtfsAcquireResourceExclusive
 *     NtfsCheckpointForLogFileFull
 *     NtfsCheckShareAccess
 *     NtfsCommonCreate
 *     NtfsCommonCreateOnNewStack
 *     NtfsCommonVolumeOpen
 *     NtfsDecodeFileObject
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPostCreateOnNewStack
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRemoveShareAccess
 *     NtfsSetupPagingFileEncryption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWaitForCreateEvent
 *     NtfsWaitForOplockCompletionEvent
 *     TxfMarshalTransactionForCreate
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v4; // rdi
  int Status; // esi
  int v6; // r12d
  __int64 v7; // rdx
  _LIST_ENTRY *v8; // rdi
  int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  $F82DC81B3171F0EF43F9CA834AE6C12A *v13; // r15
  PIRP TopLevelIrp; // rax
  __int64 v15; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  signed int v17; // r13d
  __int64 v18; // r15
  int v19; // r15d
  unsigned int v20; // edi
  __int64 v22; // r15
  int v23; // r12d
  __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rcx
  char v30; // dl
  char v31; // r9
  _ERESOURCE *v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-258h]
  char v34; // [rsp+50h] [rbp-228h]
  unsigned int v35; // [rsp+54h] [rbp-224h]
  _LIST_ENTRY *v36; // [rsp+58h] [rbp-220h] BYREF
  __int64 v37; // [rsp+60h] [rbp-218h] BYREF
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // [rsp+68h] [rbp-210h]
  unsigned __int64 HighLimit; // [rsp+70h] [rbp-208h] BYREF
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-200h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-1F8h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v43; // [rsp+90h] [rbp-1E8h]
  __int64 v44; // [rsp+98h] [rbp-1E0h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-1D8h] BYREF
  ULONG_PTR v46; // [rsp+A8h] [rbp-1D0h]
  _QWORD Event[4]; // [rsp+B0h] [rbp-1C8h] BYREF
  _QWORD v48[4]; // [rsp+D0h] [rbp-1A8h] BYREF
  int v49; // [rsp+F0h] [rbp-188h]
  int v50; // [rsp+F4h] [rbp-184h]
  __int64 v51; // [rsp+F8h] [rbp-180h]
  __int64 v52; // [rsp+100h] [rbp-178h]
  _QWORD *v53; // [rsp+108h] [rbp-170h]
  _QWORD v54[31]; // [rsp+110h] [rbp-168h] BYREF
  __int64 v55; // [rsp+208h] [rbp-70h] BYREF
  _BYTE v56[32]; // [rsp+210h] [rbp-68h] BYREF
  __int64 v57; // [rsp+230h] [rbp-48h]
  char v59; // [rsp+280h] [rbp+8h]
  char v60; // [rsp+290h] [rbp+18h]
  __int64 v61; // [rsp+298h] [rbp+20h]
  __int64 v62; // [rsp+298h] [rbp+20h]

  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  v36 = 0LL;
  memset(Event, 0, sizeof(Event));
  v60 = 0;
  v34 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v4 = NtfsInitializeTopLevelIrp((__int64)v56, 0, VcbFromIrp);
    v46 = v4;
    IoIsOperationSynchronous(a2);
    Status = NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)&v36);
    if ( Status < 0 )
    {
      v20 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0xA0588u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, a2, Status, a2 != 0LL, 0);
      return v20;
    }
    KeEnterCriticalRegion();
    v6 = 1;
    LODWORD(v37) = 1;
    v7 = v4;
    v8 = v36;
    NtfsUpdateIrpContextWithTopLevel((__int64)v36, v7);
    if ( LOBYTE(v8[6].Flink[660].Flink) )
    {
      v8[30].Blink = (_LIST_ENTRY *)KeQueryPerformanceCounter(0LL).QuadPart;
      LODWORD(v8[31].Flink) = 27;
    }
    KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
    while ( 1 )
    {
      memset(v54, 0, 0xF0uLL);
      p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
      v54[22] = a2->Tail.Overlay.CurrentStackLocation;
      if ( Status == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(v8);
      }
      if ( v8 )
      {
        NtfsPreRequestProcessingExtend((__int64)v8, Status);
      }
      v54[7] = Event;
      v9 = HIDWORD(v8->Blink) | 0x10002;
      HIDWORD(v8->Blink) = v9;
      if ( (v9 & 0x200) != 0 )
      {
        Status = NtfsCommonVolumeOpen((__int64)v8, (__int64)a2);
        v35 = Status;
      }
      else
      {
        TxfMarshalTransactionForCreate((__int64)v8, (__int64)v54);
        if ( (a2->Tail.Overlay.CurrentStackLocation->Flags & 0x10) != 0 )
        {
          v34 = 1;
        }
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
        {
          v10 = NtfsCommonCreateOnNewStack((__int64)v8, a2, (__int64)v54);
        }
        else
        {
          v10 = NtfsCommonCreate((__int64)v8, a2, (unsigned __int64)v54);
        }
        v35 = v10;
        Status = v10;
        if ( v10 == 871 )
        {
          HIDWORD(v8->Flink) |= 0x400u;
          v8 = v36;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v36, v10, 0xA05FBu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)v8, 0LL, 871, 0, 1);
          NtfsWaitForOplockCompletionEvent(v11, a2, v12, (_KEVENT *)(v54[7] + 8LL), v33, 1);
          *(_BYTE *)(v54[22] + 3LL) &= ~1u;
          Status = 871;
        }
      }
      if ( Status != -1073741608 && Status != -1073741432 && Status != 871 )
      {
        break;
      }
      if ( v54[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v54[23]);
        v54[23] = 0LL;
      }
    }
    if ( Status == 259 )
    {
      NtfsWaitForCreateEvent(a2, (__int64)Event);
      Status = a2->IoStatus.Status;
      v35 = Status;
      v13 = p_CurrentStackLocation;
      v54[22] = p_CurrentStackLocation->CurrentStackLocation;
      *(_BYTE *)(v54[22] + 3LL) &= ~1u;
    }
    else
    {
      v13 = p_CurrentStackLocation;
    }
    if ( qword_1C00A8230 )
    {
      if ( (HIDWORD(v8->Blink) & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        TopLevelIrp->ThreadListEntry.Flink = 0LL;
        if ( !LOBYTE(TopLevelIrp->Size) )
        {
          *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
          IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
        }
        HIDWORD(v8->Blink) &= ~0x100000u;
      }
      KeLeaveCriticalRegion();
      CurrentStackLocation = v13->CurrentStackLocation;
      v54[22] = v13->CurrentStackLocation;
      if ( v54[21] )
      {
        v37 = 0LL;
        v45 = 0LL;
        v44 = 0LL;
        v22 = 0LL;
        v61 = 0LL;
        v23 = 0;
        NtfsDecodeFileObject(
          (__int64)v8,
          (__int64)CurrentStackLocation->FileObject,
          (__int64)&v37,
          &v55,
          (__int64)&v45,
          (__int64)&v44,
          0);
        v24 = v37;
        if ( v37 )
        {
          v22 = *(_QWORD *)(v37 + 224);
          v61 = v22;
          v23 = (*(unsigned __int8 *)(v37 + 24) >> 4) & 1;
        }
        v41 = 0LL;
        v42 = 0LL;
        IoGetStackLimits(&v42, &v41);
        if ( (unsigned __int64)&v41 - v42 > 0x4800 )
        {
          v25 = v22;
          v18 = a1;
          v17 = ((__int64 (__fastcall *)(__int64, __int64, _IRP *, _QWORD, int, int, __int64, __int64, _QWORD *))qword_1C00A8230)(
                  a1,
                  v25,
                  a2,
                  *(_QWORD *)(v54[22] + 48LL),
                  Status,
                  v23,
                  v24 + 7952,
                  v24 + 24,
                  &v54[21]);
        }
        else
        {
          v18 = a1;
          v48[0] = a1;
          v48[1] = v61;
          v48[2] = a2;
          v48[3] = *(_QWORD *)(v54[22] + 48LL);
          v49 = Status;
          v50 = v23;
          v51 = v24 + 7952;
          v52 = v24 + 24;
          v53 = &v54[21];
          v17 = NtfsPostCreateOnNewStack((__int64)v8, (__int64)a2, (__int64)v48);
        }
      }
      else
      {
        v17 = Status;
        v18 = a1;
      }
      if ( v34 && (dword_1C00A81B8 & 0x2000) != 0 && Status >= 0 && Status != 260 )
      {
        NtfsSetupPagingFileEncryption(v15, (__int64)v8[6].Flink, v54[13], (__int64)a2, v18);
        v60 = 1;
      }
      if ( v17 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54[22] + 8LL) + 8LL) + 24LL) & 0x2000000) != 0
        && a2->IoStatus.Information == 1 )
      {
        v26 = *(_QWORD *)(v54[22] + 48LL);
        v27 = *(_QWORD *)(v26 + 24);
        v28 = *(_QWORD *)(v26 + 32);
        v43 = v28;
        v59 = *(_BYTE *)(v26 + 76);
        v62 = 0LL;
        if ( v27 && v28 )
        {
          v62 = *(_QWORD *)(v28 + 72);
        }
        v17 = 0;
        KeEnterCriticalRegion();
        if ( v27 )
        {
          NtfsAcquireResourceExclusive(v29, v27, 1u);
          if ( (v54[19] & 0x4000000000LL) != 0 )
          {
            v30 = 1;
          }
          else
          {
            v30 = 0;
            if ( *(_BYTE *)(v43 + 88) == 4 )
            {
              v30 = 2;
            }
          }
          NtfsRemoveShareAccess(*(_FILE_OBJECT **)(v54[22] + 48LL), v30, v27, v62);
        }
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v27 )
        {
          if ( v59 )
          {
            if ( (v54[19] & 0x4000000000LL) != 0 )
            {
              v31 = 1;
            }
            else
            {
              v31 = 0;
              if ( *(_BYTE *)(v43 + 88) == 4 )
              {
                v31 = 2;
              }
            }
            v17 = NtfsCheckShareAccess(
                    0x10000u,
                    *(unsigned __int16 *)(v54[22] + 26LL),
                    *(PFILE_OBJECT *)(v54[22] + 48LL),
                    v31,
                    v27,
                    v62,
                    1u);
          }
          if ( *(_WORD *)v27 == 1794 )
          {
            v32 = (_ERESOURCE *)(*(_QWORD *)(v27 + 104) + 64LL);
          }
          else
          {
            v32 = *(_ERESOURCE **)(v27 + 8);
          }
          ExReleaseResourceLite(v32);
        }
        KeLeaveCriticalRegion();
      }
      v6 = 0;
    }
    else
    {
      v17 = 0;
    }
    HIDWORD(v8->Blink) &= ~0x40u;
    if ( Status >= 0 && v17 < 0 )
    {
      v19 = 1;
    }
    else
    {
      v19 = 0;
      if ( (v54[20] & 5) == 0 )
      {
LABEL_39:
        if ( v19 )
        {
          if ( NtfsStatusDebugFlags
            && v17 != 294
            && v17
            && (unsigned int)(v17 - 298) > 1
            && (unsigned int)v17 < 0xFFFFFFED
            && v17 != -1073741608
            && v17 != -1073741802
            && v17 != -1073741807
            && (unsigned int)(v17 + 2147483643) > 1
            && v17 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v17, 0xA07ABu);
          }
          Status = v17;
          v35 = v17;
          v8 = v36;
        }
        if ( Status >= 0 && v60 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v8[6].Flink[418].Blink);
          v8 = v36;
        }
        HIDWORD(v8->Blink) &= ~0x10000u;
        v20 = v35;
        if ( NtfsStatusDebugFlags
          && v35
          && v35 != 294
          && v35 - 298 > 1
          && v35 < 0xFFFFFFED
          && v35 != -1073741608
          && v35 != -1073741802
          && v35 != -1073741807
          && v35 + 2147483643 > 1
          && v35 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(v36, v35, 0xA07CCu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v36, a2, v35, 1, (v35 & 0x80000000) == 0);
        if ( v54[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v54[23]);
          v54[23] = 0LL;
        }
        if ( v6 )
        {
          KeLeaveCriticalRegion();
        }
        return v20;
      }
    }
    if ( !v6 )
    {
      KeEnterCriticalRegion();
      v6 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v8, v46);
    if ( Status >= 0 && Status != 260 )
    {
      NtfsPostProcessEncryptedCreate(
        (__int64)v8,
        p_CurrentStackLocation->CurrentStackLocation->FileObject,
        v54[20],
        v19);
    }
    goto LABEL_39;
  }
  a2->IoStatus.Status = 0;
  a2->IoStatus.Information = 1LL;
  IofCompleteRequest(a2, 1);
  return 0LL;
}
