/*
 * XREFs of NtfsCopyReadA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetScbFileSizes
 *     NtfsInitializeIrpContextInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 */

BOOLEAN __fastcall NtfsCopyReadA(
        PFILE_OBJECT FileObject,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        void *a6,
        _IO_STATUS_BLOCK *a7)
{
  __int64 v8; // r12
  BOOLEAN v11; // bl
  __int64 v12; // rbx
  char *FsContext; // rdi
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rax
  char v17; // al
  char v18; // al
  PLARGE_INTEGER v19; // r13
  LONGLONG v20; // rax
  _IO_STATUS_BLOCK *IoStatus; // rax
  PVOID *v22; // r12
  _QWORD *v23; // rdx
  __int64 v24; // r8
  __int16 v25; // r9
  __int64 v26; // r8
  PLARGE_INTEGER v27; // r8
  signed __int16 v28; // ax
  signed __int16 v29; // tt
  signed __int16 v30; // ax
  signed __int16 v31; // tt
  PIO_STATUS_BLOCK v33; // rax
  PIO_STATUS_BLOCK v34; // rax
  char v35; // [rsp+40h] [rbp-2C8h]
  char v36; // [rsp+42h] [rbp-2C6h] BYREF
  BOOLEAN v37; // [rsp+43h] [rbp-2C5h]
  PLARGE_INTEGER FileOffset; // [rsp+48h] [rbp-2C0h]
  PVOID *v39; // [rsp+50h] [rbp-2B8h]
  _BYTE *v40; // [rsp+58h] [rbp-2B0h] BYREF
  PIO_STATUS_BLOCK v41; // [rsp+60h] [rbp-2A8h]
  PVOID Buffer; // [rsp+68h] [rbp-2A0h]
  _DWORD *FsContext2; // [rsp+70h] [rbp-298h]
  char *v44; // [rsp+78h] [rbp-290h]
  __int128 v45; // [rsp+80h] [rbp-288h] BYREF
  __int64 v46; // [rsp+90h] [rbp-278h]
  _BYTE v47[544]; // [rsp+A0h] [rbp-268h] BYREF

  v37 = a4;
  v8 = a3;
  FileOffset = a2;
  Buffer = a6;
  v41 = a7;
  v45 = 0LL;
  v46 = 0LL;
  v11 = 1;
  v36 = 0;
  v35 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v8 )
    {
      a7->Status = 0;
      a7->Information = 0LL;
      return v11;
    }
    memset(v47, 0, sizeof(v47));
    v40 = v47;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v8 )
    {
      v12 = v8 + a2->QuadPart;
      FsContext = (char *)FileObject->FsContext;
      v44 = FsContext;
      FsContext2 = FileObject->FsContext2;
      if ( (*((_DWORD *)FsContext + 124) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v47, 0, sizeof(v47));
        NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v40);
        v39 = (PVOID *)(FsContext + 176);
        v14 = *(_QWORD *)(*((_QWORD *)FsContext + 22) + 96LL);
        v15 = (__int64)v40;
        *((_QWORD *)v40 + 12) = v14;
        if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
        {
          *(_DWORD *)(v15 + 16) |= 0x100000u;
        }
        else
        {
          *(_DWORD *)(v15 + 16) &= ~0x100000u;
        }
        if ( (*(_DWORD *)(*((_QWORD *)FsContext + 23) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*((_QWORD *)FsContext + 22) + 4LL) & 0x100) == 0
          && (FsContext[496] & 0x20) == 0
          && ((*((_WORD *)FsContext + 222) & 0xC0FF) != 0 || (*((_DWORD *)FsContext + 48) & 8) != 0)
          && *((_DWORD *)FsContext + 62) == 128
          && !*((_DWORD *)FsContext + 108) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B00BCu);
          }
          v34 = v41;
          v41->Status = STATUS_NOT_SUPPORTED_ON_DAX;
          v34->Information = 0LL;
          v15 = (__int64)v40;
          goto LABEL_93;
        }
        if ( a4 )
        {
          FsRtlIncrementCcFastReadWait();
        }
        else
        {
          FsRtlIncrementCcFastReadNoWait();
        }
        if ( !*((_QWORD *)FsContext + 2) || !(unsigned __int8)NtfsAcquirePagingShared(v15, (__int64)FsContext, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
LABEL_93:
          v11 = 0;
LABEL_66:
          NtfsCleanupIrpContext(v15, 0);
          KeLeaveCriticalRegion();
          return v11;
        }
        v16 = *((_QWORD *)FsContext + 64);
        if ( v16 && (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 4LL) & 1) != 0
          || FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*((_QWORD *)FsContext + 35) + 16LL) )
        {
          v11 = 0;
          v22 = v39;
LABEL_63:
          if ( *(_WORD *)FsContext != 1794 )
          {
            FsContext = (char *)*v22;
          }
          ExReleaseResourceLite(*((PERESOURCE *)FsContext + 14));
          goto LABEL_66;
        }
        if ( v12 > *((_QWORD *)FsContext + 5) )
        {
          FsRtlAcquireHeaderMutex((__int64)(FsContext + 112), (__int64)(FsContext + 152));
          v17 = 1;
          v35 = 1;
        }
        else
        {
          v17 = 0;
        }
        NtfsGetScbFileSizes((__int64)FsContext, &v45, v17);
        if ( v12 > v46 )
        {
          while ( !v35 )
          {
            FsRtlAcquireHeaderMutex((__int64)(FsContext + 112), (__int64)(FsContext + 152));
            v35 = 1;
            NtfsGetScbFileSizes((__int64)FsContext, &v45, 1);
            if ( v12 <= v46 )
            {
              goto LABEL_18;
            }
          }
          NtfsGetIoAtEof(v15, (__int64)FsContext, FileOffset->QuadPart, v8, 1, &v36);
        }
LABEL_18:
        if ( v35 )
        {
          FsRtlReleaseHeaderMutex((__int64)(FsContext + 112), (__int64)(FsContext + 152));
        }
        if ( !FileObject->PrivateCacheMap
          || (v18 = FsContext[5]) == 0
          || (v19 = FileOffset, v18 == 2)
          && !NtfsFastIoCheckIfPossibleInternal((_LIST_ENTRY *)v15, FileObject, FileOffset, v8, a5, 1) )
        {
          FsRtlIncrementCcFastReadNotPossible();
          v11 = 0;
LABEL_75:
          v22 = v39;
LABEL_61:
          if ( v36 )
          {
            NtfsUnlockFsRtlHeader(v15, (__int64)FsContext);
          }
          goto LABEL_63;
        }
        v20 = *((_QWORD *)FsContext + 4);
        if ( v12 > v20 )
        {
          if ( v19->QuadPart >= v20 )
          {
            v33 = v41;
            v41->Status = STATUS_END_OF_FILE;
            v33->Information = 0LL;
            v11 = 1;
            v15 = (__int64)v40;
            goto LABEL_75;
          }
          LODWORD(v8) = v20 - v19->QuadPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        IoStatus = v41;
        v41->Status = 0;
        v11 = CcCopyReadEx(FileObject, v19, v8, v37, Buffer, IoStatus, 0LL);
        v22 = v39;
        if ( !v11 )
        {
LABEL_60:
          IoSetTopLevelIrp(0LL);
          goto LABEL_61;
        }
        v23 = *v39;
        FileOffset = 0LL;
        v24 = v23[13];
        v25 = *(_WORD *)(v24 + 4);
        if ( FsContext2
          && (FsContext2[1] & 0x40) == 0
          && ((dword_1C00A85C4 & 1) == 0 || (v25 & 6) != 0 || (*((_DWORD *)v23 + 1) & 0x10) != 0) )
        {
          FileOffset = *(PLARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          v26 = v23[13];
          if ( (*(_WORD *)(v26 + 4) & 7) == 0 )
          {
            goto LABEL_33;
          }
          _m_prefetchw((const void *)(v26 + 4));
          v28 = *(_WORD *)(v26 + 4);
          do
          {
            v29 = v28;
            v28 = _InterlockedCompareExchange16((volatile signed __int16 *)(v26 + 4), v28 & 0xFFF8, v28);
          }
          while ( v29 != v28 );
          if ( (v28 & 7) != 0 )
          {
            v27 = FileOffset;
            if ( (v28 & 2) != 0 )
            {
              v23[17] = FileOffset;
            }
            if ( (v28 & 4) != 0 )
            {
              v23[18] = v27;
            }
            if ( (v28 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v28 & 6) != 0 || (*((_DWORD *)v23 + 1) & 0x10) != 0) )
            {
              v23[24] = v27;
            }
          }
          else
          {
LABEL_33:
            v27 = FileOffset;
          }
          if ( (v25 & 1) != 0 )
          {
            goto LABEL_31;
          }
        }
        else
        {
          if ( (*(_WORD *)(v24 + 4) & 7) == 0 )
          {
            goto LABEL_31;
          }
          _m_prefetchw((const void *)(v24 + 4));
          v30 = *(_WORD *)(v24 + 4);
          do
          {
            v31 = v30;
            v30 = _InterlockedCompareExchange16((volatile signed __int16 *)(v24 + 4), v30 & 0xFFF8, v30);
          }
          while ( v31 != v30 );
          if ( (v30 & 7) == 0 )
          {
            goto LABEL_31;
          }
          v27 = *(PLARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          if ( (v30 & 2) != 0 )
          {
            v23[17] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          if ( (v30 & 4) != 0 )
          {
            v23[18] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          if ( (v30 & 1) == 0 || (dword_1C00A85C4 & 1) != 0 && (v30 & 6) == 0 && (*((_DWORD *)v23 + 1) & 0x10) == 0 )
          {
            goto LABEL_31;
          }
        }
        v23[24] = v27;
LABEL_31:
        FileObject->Flags |= 0x80000u;
        FileObject->CurrentByteOffset.QuadPart = v19->QuadPart + v41->Information;
        v15 = (__int64)v40;
        goto LABEL_60;
      }
    }
  }
  return 0;
}
