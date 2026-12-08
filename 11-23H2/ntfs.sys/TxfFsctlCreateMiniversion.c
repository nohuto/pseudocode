/*
 * XREFs of TxfFsctlCreateMiniversion
 * Callers:
 *     TxfFsctl
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsFlushUserStream
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateTxfVscb
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTransaction
 *     TxfReferenceTransaction
 *     TxfSearchAddTxfFcbCleanupList
 */

__int64 __fastcall TxfFsctlCreateMiniversion(__int64 a1, PFILE_OBJECT a2, unsigned int a3, _IRP *a4, _DWORD *a5)
{
  _QWORD *FsContext; // r14
  PVOID FsContext2; // rsi
  __int64 v10; // r13
  __int64 v11; // r9
  unsigned int v12; // r8d
  signed int v13; // ebx
  __int64 v14; // r15
  __int64 v15; // rsi
  BOOLEAN v16; // bl
  __int64 i; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rsi
  BOOLEAN j; // dl
  __int64 v26; // rcx
  _DWORD *v27; // rsi
  _QWORD *v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int k; // ecx
  char v34; // [rsp+50h] [rbp-78h]
  char v35; // [rsp+51h] [rbp-77h]
  char v36; // [rsp+52h] [rbp-76h]
  char v37; // [rsp+53h] [rbp-75h]
  signed int v38; // [rsp+58h] [rbp-70h]
  CLFS_WRITE_ENTRY v39; // [rsp+68h] [rbp-60h] BYREF
  PVOID v40; // [rsp+78h] [rbp-50h]
  _QWORD *v41; // [rsp+80h] [rbp-48h]
  __int64 v42; // [rsp+88h] [rbp-40h]
  __int64 v43; // [rsp+90h] [rbp-38h]
  __int64 v44; // [rsp+98h] [rbp-30h]
  _DWORD *TxfVscb; // [rsp+E8h] [rbp+20h]

  v37 = 0;
  v34 = 0;
  v35 = 0;
  v39.Buffer = 0LL;
  v41 = 0LL;
  v36 = 0;
  if ( !a4 || a3 < 0xC )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2692710;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x29166Fu);
    }
    return 3221225634LL;
  }
  FsContext = a2->FsContext;
  *(_QWORD *)&v39.ByteLength = FsContext;
  FsContext2 = a2->FsContext2;
  v40 = FsContext2;
  v10 = FsContext[22];
  v43 = v10;
  v11 = *((_QWORD *)FsContext2 + 10);
  if ( !v11 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2692736;
LABEL_13:
      v13 = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      return (unsigned int)v13;
    }
    return (unsigned int)-1073741811;
  }
  if ( !*(_QWORD *)(v10 + 328) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2692741;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  v13 = TxfReferenceTransaction(
          0LL,
          *(_QWORD *)(v10 + 320),
          0LL,
          *(_KTRANSACTION **)(v11 + 56),
          1,
          0,
          0,
          0,
          (GUID **)&v39);
  if ( v13 < 0 )
  {
    goto LABEL_79;
  }
  v37 = 1;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v39.Buffer + 3) + 80LL), 1u);
  v42 = *((_QWORD *)v39.Buffer + 5);
  ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v39.Buffer + 3) + 80LL));
  v14 = FsContext[22];
  if ( !*(_QWORD *)(v14 + 112) )
  {
    goto LABEL_37;
  }
  v15 = 0LL;
  v16 = 0;
  if ( *(_WORD *)v14 == 1794 )
  {
    v15 = FsContext[22];
  }
  else if ( *(_QWORD *)(v14 + 16) )
  {
    v15 = *(_QWORD *)(v14 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v15 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 2160LL)) )
    {
      if ( v16 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v15 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_28;
    }
    if ( v16 )
    {
      break;
    }
LABEL_28:
    v16 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 112), 1u);
    if ( !v16 )
    {
      goto LABEL_36;
    }
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v18 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v18 || v18 == v14 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v14;
      break;
    }
  }
LABEL_36:
  v36 = 1;
  FsContext2 = v40;
LABEL_37:
  v13 = NtfsFlushUserStream(a1, (__int64)FsContext, 0LL, 0, 0);
  v38 = v13;
  v19 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
  if ( v19 == -1073741432 || v19 == -1073741608 )
  {
    if ( NtfsStatusDebugFlags && v19 - 298 > 1 && v19 != -1073741608 && v19 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v19, 0x2916CCu);
    }
    ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
  }
  if ( v13 >= 0 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
    v35 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
    v34 = 1;
    v21 = *(_QWORD *)(*(_QWORD *)(v10 + 328) + 24LL);
    if ( v21
      && (v22 = *((_QWORD *)FsContext2 + 10), *(_QWORD *)(v22 + 56) == *(_QWORD *)(v21 + 232))
      && !*(_DWORD *)(v22 + 36) )
    {
      v23 = *(_QWORD *)(FsContext[64] + 56LL);
      if ( !v23 || (*(_DWORD *)(v23 + 8) & 1) != 0 )
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v20 = 2692866;
      }
      else
      {
        if ( *(_WORD *)(v23 + 304) < 0x3E8u )
        {
          v24 = TxfCurrentWritableVersion(FsContext[64], 1, 0);
          v44 = v24;
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v24 + 256));
          for ( j = 1; ; j = 0 )
          {
            v40 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v24 + 152), j);
            if ( !v40 )
            {
              break;
            }
          }
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v24 + 256));
          if ( !*(_QWORD *)(v24 + 120)
            && *(_QWORD *)(v24 + 48) == v24 + 48
            && (*(_DWORD *)(v24 + 8) & 0x10000) != 0
            && (v26 = *(_QWORD *)(v24 + 264), *(_QWORD *)(v26 + 16) == FsContext[5])
            && *(_QWORD *)(v26 + 8) == FsContext[4]
            && *(_WORD *)(v24 + 304) )
          {
            v13 = 0;
            v38 = 0;
          }
          else
          {
            v24 = 0LL;
          }
          if ( !v24 )
          {
            v27 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v10 + 328), 1, 0, 0);
            v28 = ExAllocateFromPagedLookasideList(&TxfFcbInfoLookasideList);
            v41 = v28;
            memset(v28, 0, 0x50uLL);
            *((_OWORD *)v28 + 1) = *(_OWORD *)(v10 + 128);
            *((_OWORD *)v28 + 2) = *(_OWORD *)(v10 + 144);
            *((_OWORD *)v28 + 3) = *(_OWORD *)(v10 + 160);
            v28[8] = *(_QWORD *)(v10 + 176);
            *((_DWORD *)v28 + 18) = *(_DWORD *)(v10 + 280);
            *((_WORD *)v28 + 39) |= 8u;
            v29 = *(_QWORD *)(v10 + 328) + 88LL;
            v30 = *(_QWORD *)v29;
            if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
            {
              __fastfail(3u);
            }
            *v28 = v30;
            v28[1] = v29;
            *(_QWORD *)(v30 + 8) = v28;
            *(_QWORD *)v29 = v28;
            *(_DWORD *)(*(_QWORD *)(v10 + 328) + 4LL) |= 8u;
            TxfVscb = TxfCreateTxfVscb(a1, (__int64)FsContext, 1, 1);
            *((_QWORD *)v27 + 3) = TxfVscb;
            v27[4] |= 0x400u;
            _InterlockedOr(TxfVscb + 2, 0x8002u);
            _InterlockedAdd(TxfVscb + 1, 1u);
            v31 = *((_QWORD *)TxfVscb + 4);
            *((_WORD *)TxfVscb + 152) = *(_WORD *)(v31 + 304) + 1;
            _InterlockedOr(TxfVscb + 2, *(_DWORD *)(v31 + 8) & 0x100);
            _InterlockedOr(TxfVscb + 2, 0x400u);
            *((_QWORD *)TxfVscb + 35) = v42;
            v13 = v38;
            v24 = (__int64)TxfVscb;
          }
          *(_DWORD *)&a4->Type = 786433;
          LOWORD(a4->MdlAddress) = *(_WORD *)(v24 + 304);
          *(_DWORD *)(&a4->Size + 1) = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 40LL);
          *a5 = 12;
          goto LABEL_79;
        }
        v13 = -1072103386;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_79;
        }
        v20 = 2692875;
      }
    }
    else
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_79;
      }
      v20 = 2692855;
    }
LABEL_43:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v20);
    goto LABEL_79;
  }
  if ( v13 == -1073741740 )
  {
    v13 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 2692827;
      goto LABEL_43;
    }
  }
LABEL_79:
  if ( v34 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
  }
  if ( v35 )
  {
    NtfsReleaseFcbEx(a1, FsContext[22], 0);
  }
  if ( v36 )
  {
    v32 = FsContext[22];
    if ( *(_WORD *)v32 != 1794 )
    {
      v32 = *(_QWORD *)(v32 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == FsContext[22] )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
  }
  if ( v37 )
  {
    TxfDereferenceTransaction(&v39, 1);
  }
  return (unsigned int)v13;
}
