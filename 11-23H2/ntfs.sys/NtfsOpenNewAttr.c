/*
 * XREFs of NtfsOpenNewAttr
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     _local_unwind_0
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsCreateAttribute
 *     NtfsCreateScb
 *     NtfsOpenAttribute
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfOpenFileProcessing
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        PIRP a2,
        __int64 **a3,
        __int64 a4,
        __int16 a5,
        const UNICODE_STRING *a6,
        int a7,
        int a8,
        int a9,
        unsigned __int8 *a10,
        __int64 a11)
{
  unsigned __int8 *v15; // rbx
  __int16 *Scb; // rax
  __int64 *v17; // rdi
  PIO_APC_ROUTINE UserApcRoutine; // rdx
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // r9
  volatile signed __int32 *v25; // rax
  __int64 v26; // r8
  __int16 v27; // r9
  char v28; // al
  __int64 v29; // rcx
  __int16 v30; // ax
  __int64 v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rax
  int v34; // edx
  signed __int64 v35; // r8
  signed __int64 v36; // r9
  __int64 v37; // r9
  _QWORD *v38; // rax
  int v39; // edx
  signed __int64 v40; // r8
  signed __int64 v41; // rcx
  __int64 v42; // rcx
  int v44[10]; // [rsp+0h] [rbp-138h] BYREF
  char v45; // [rsp+80h] [rbp-B8h]
  char v46; // [rsp+81h] [rbp-B7h] BYREF
  char v47[2]; // [rsp+82h] [rbp-B6h] BYREF
  int v48; // [rsp+84h] [rbp-B4h]
  volatile signed __int32 *v49; // [rsp+88h] [rbp-B0h]
  CLFS_LSN v50; // [rsp+90h] [rbp-A8h] BYREF
  PIO_APC_ROUTINE v51; // [rsp+98h] [rbp-A0h]
  char *v52; // [rsp+A0h] [rbp-98h]
  int *v53; // [rsp+A8h] [rbp-90h]
  PVOID v54[11]; // [rsp+B0h] [rbp-88h] BYREF

  v53 = v44;
  v46 = 1;
  v47[0] = 0;
  if ( a6->Length <= 0x1FEu )
  {
    v15 = (unsigned __int8 *)&v46;
    if ( a10 )
    {
      v15 = a10;
    }
    v52 = (char *)v15;
    memset(v54, 0, sizeof(v54));
    if ( (*(_DWORD *)(a1 + 428) & 2) != 0
      || (v48 = TxfOpenFileProcessing(a1, a4, 0LL, a3, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      local_unwind_0((__int64)v53, (__int64)&loc_1C014F58B);
    }
    if ( (*(_DWORD *)(a4 + 176) & 0x4A00) != 0 )
    {
      v22 = -1073740646;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3BF1u);
      }
      v48 = -1073740646;
LABEL_88:
      if ( v54[2] )
      {
        CcUnpinData(v54[2]);
      }
      if ( v54[5] )
      {
        CcUnpinData(v54[5]);
      }
      if ( v54[9] )
      {
        CcUnpinData(v54[9]);
      }
      return (unsigned int)v22;
    }
LABEL_6:
    Scb = NtfsCreateScb(a1, a4, a7, a6, 0, 0LL, v47);
    v17 = (__int64 *)(a11 + 104);
    *(_QWORD *)(a11 + 104) = Scb;
    if ( (*((_DWORD *)Scb + 48) & 0x228) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)Scb + 48, 0xFFFFFDD7);
    }
    if ( (*(_DWORD *)(a4 + 176) & 0x4000) != 0 && (dword_1C00A8224 & 3) == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    }
    v45 = 0;
    UserApcRoutine = a2->Overlay.AsynchronousParameters.UserApcRoutine;
    v51 = UserApcRoutine;
    v19 = *(_QWORD *)(a11 + 224);
    if ( v19 )
    {
      v27 = *(_WORD *)(v19 + 2);
      if ( (v27 & 1) != 0
        || (v27 & 0x40) != 0
        && (*(_DWORD *)(v19 + 56) & 0x200) != 0
        && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
      {
        v28 = v45;
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
        {
          v28 = 1;
        }
        v45 = v28;
      }
      if ( (v27 & 4) != 0 )
      {
        if ( *(_QWORD *)(v19 + 16) > (__int64)UserApcRoutine )
        {
          UserApcRoutine = *(PIO_APC_ROUTINE *)(v19 + 16);
        }
        v51 = UserApcRoutine;
      }
    }
    if ( v45 )
    {
      v20 = 0x8000;
    }
    else
    {
      v20 = 0;
    }
    NtfsCreateAttribute(
      a1,
      *(_QWORD *)(a11 + 176),
      a4,
      *v17,
      (__int64)a3,
      (unsigned __int64)UserApcRoutine,
      v15,
      0,
      v20,
      0LL);
    v21 = *(_QWORD *)(a11 + 224);
    if ( !v21 )
    {
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v21 + 2) & 1) != 0 && v45 )
    {
      *(_WORD *)(v21 + 4) |= 1u;
    }
    v29 = *(_QWORD *)(a11 + 224);
    v30 = *(_WORD *)(v29 + 2);
    if ( (v30 & 4) == 0 )
    {
      goto LABEL_13;
    }
    v31 = *v17;
    v32 = *(_QWORD *)(v29 + 16);
    if ( *(_QWORD *)(*v17 + 24) < v32 )
    {
      if ( (v30 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049B, 0xA3C7Du);
        }
        NtfsRaiseStatusInternal(a1, 0xC000049B, 0LL, 0LL, 670845LL);
      }
      goto LABEL_13;
    }
    if ( v32 <= 0 )
    {
LABEL_79:
      *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
      v42 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v42 + 2) & 8) != 0 )
      {
        *(_WORD *)(v42 + 4) |= 8u;
      }
LABEL_13:
      *(_DWORD *)(a1 + 428) |= 4u;
      v22 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 176),
              *(_QWORD *)(a4 + 96),
              (__int64)a3,
              a4,
              a5,
              a6,
              a7,
              *(_DWORD *)(a4 + 20) == 0 ? 2 : 0,
              2,
              a8,
              a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u,
              0LL,
              (__int64 *)(a11 + 104),
              a11,
              (__int64 *)(a11 + 112));
      v48 = v22;
      if ( v22 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v17, 0LL);
        if ( (*(_DWORD *)(*v17 + 192) & 1) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*v17 + 192), 1u);
        }
        FsRtlAcquireHeaderMutex(*v17 + 112, *v17 + 152);
        *(_DWORD *)(*v17 + 496) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v17 + 496) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v17 + 112, *v17 + 152);
        if ( *(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v49 = 0LL;
          v50.Internal = 0LL;
          v50.Internal = TxfWriteAttributeLogRecord(
                           a1,
                           (_QWORD *)a4,
                           *(_DWORD *)(*v17 + 248),
                           (unsigned __int16 *)(*v17 + 256),
                           0LL,
                           0,
                           1,
                           1,
                           17);
          TxfUpdateTxfDataAttributeMembers(
            (_LIST_ENTRY *)a1,
            a4,
            v23,
            v24,
            v44[8],
            0,
            ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0,
            &v50,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v25 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v17 + 512), 0, 1);
          v49 = v25;
          if ( v25 )
          {
            _InterlockedOr(v25 + 2, 4u);
            v25 = v49;
          }
          if ( v25 )
          {
            TxfDereferenceTxfVscb(v25, 0, v26, 0);
          }
          *(_DWORD *)(*(_QWORD *)(*v17 + 512) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        a2->IoStatus.Information = 2LL;
        v22 = v48;
      }
      goto LABEL_88;
    }
    if ( (*(_DWORD *)(v31 + 192) & 0x20000) == 0 || *(_QWORD *)(v31 + 32) >= v32 )
    {
      goto LABEL_64;
    }
    if ( v32 >= *(_QWORD *)(v31 + 448) )
    {
      v32 = *(_QWORD *)(v31 + 448);
    }
    if ( v32 <= *(_QWORD *)(v31 + 40) )
    {
LABEL_64:
      *(_QWORD *)(*v17 + 32) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
      *(_DWORD *)(a11 + 196) |= 2u;
      v37 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v37 + 2) & 8) == 0 || *(__int64 *)(v37 + 24) <= 0 )
      {
LABEL_78:
        NtfsWriteFileSizes(a1, *v17, 0LL, 1, *v52, 0);
        goto LABEL_79;
      }
      if ( (*(_DWORD *)(*v17 + 192) & 0x200) != 0 )
      {
        v37 = *(_QWORD *)(a11 + 224);
      }
      v38 = (_QWORD *)*v17;
      v39 = *(_DWORD *)(*v17 + 192);
      if ( (v39 & 0x20000) != 0 )
      {
        v40 = v38[56];
        v41 = *(_QWORD *)(v37 + 24);
        if ( v40 >= v41 )
        {
          if ( v38[5] <= v41 )
          {
            goto LABEL_76;
          }
          if ( *(_QWORD *)(v38[35] + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v41 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v40 )
            {
              *(_QWORD *)(*v17 + 448) = (*(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_76;
          }
        }
        *(_QWORD *)(*v17 + 448) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
      }
LABEL_76:
      *(_QWORD *)(*v17 + 40) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
      if ( !v45 )
      {
        *(_DWORD *)(a11 + 196) |= 1u;
      }
      goto LABEL_78;
    }
    v33 = (_QWORD *)*v17;
    v34 = *(_DWORD *)(*v17 + 192);
    if ( (v34 & 0x20000) != 0 )
    {
      v35 = v33[56];
      if ( v35 < v32 )
      {
LABEL_62:
        *(_QWORD *)(*v17 + 448) = v32;
        goto LABEL_63;
      }
      if ( v33[5] > v32 )
      {
        if ( *(_QWORD *)(v33[35] + 16LL) )
        {
          if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(*v17 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v36 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v35 )
            {
              *(_QWORD *)(*v17 + 448) = v36;
            }
          }
          goto LABEL_63;
        }
        goto LABEL_62;
      }
    }
LABEL_63:
    *(_QWORD *)(*v17 + 40) = v32;
    goto LABEL_64;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA3BBAu);
  }
  return 3221225523LL;
}
