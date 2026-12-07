/*
 * XREFs of TxfRedoRemoveAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // r13
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  BOOLEAN v13; // r15
  unsigned int i; // eax
  __int64 v15; // rdx
  int v16; // ecx
  char v17; // r14
  int v18; // r13d
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  const UNICODE_STRING *v22; // r9
  int v23; // r8d
  bool v24; // zf
  __int64 v25; // r9
  bool v26; // zf
  __int64 v27; // r8
  __int64 v28; // r9
  char v29; // r15
  int v30; // eax
  __int16 *Scb; // rax
  __int64 *v32; // rdx
  _DWORD *v33; // r11
  int v34; // eax
  __int64 *v35; // rbx
  __int64 v36; // r10
  int Timeout; // [rsp+20h] [rbp-138h]
  int Timeouta; // [rsp+20h] [rbp-138h]
  char v39; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v41; // [rsp+80h] [rbp-D8h]
  __int64 v42; // [rsp+88h] [rbp-D0h] BYREF
  LARGE_INTEGER v43; // [rsp+90h] [rbp-C8h] BYREF
  int *v44; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-B0h] BYREF
  UNICODE_STRING v47; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v49[12]; // [rsp+D0h] [rbp-88h] BYREF
  __int16 *v50; // [rsp+170h] [rbp+18h] BYREF

  v8 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  v47 = 0LL;
  memset(v49, 0, 0x58uLL);
  v45 = 0LL;
  v42 = 0LL;
  v43.QuadPart = 0LL;
  v46 = 0LL;
  v39 = 0;
  v44 = 0LL;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure(v9);
  }
  v47.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v47.Length = v47.MaximumLength;
  if ( v47.MaximumLength )
  {
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v10 = 0LL;
  }
  v47.Buffer = v10;
  if ( (int)TxfOpenFileCheckId(
              (_LIST_ENTRY *)a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v48,
              &v50) < 0 )
  {
    goto LABEL_94;
  }
  NtfsDecodeFileObject(a1, (__int64)v50, (__int64)&v45, &v42, (__int64)&v43, (__int64)&v46, 0);
  v12 = v42;
  if ( *(_QWORD *)(v42 + 112) )
  {
    v13 = 0;
    if ( *(_WORD *)v42 == 1794 )
    {
      v8 = v42;
    }
    else if ( *(_QWORD *)(v42 + 16) )
    {
      v8 = *(_QWORD *)(v42 + 176);
    }
    do
    {
      if ( (*(_DWORD *)(v8 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 96) + 2160LL)) )
      {
        if ( v13 )
        {
          break;
        }
      }
      else
      {
        if ( v13 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v8 + 96) + 10752LL), Executive, 0, 0, 0LL);
      }
      v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 112), 1u);
    }
    while ( v13 );
    if ( v13 )
    {
      v41 = 0;
      for ( i = 0; ; ++i )
      {
        v41 = i;
        if ( i >= 2 )
        {
          break;
        }
        v15 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v15 || v15 == v12 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v12;
          break;
        }
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
  v16 = *(_DWORD *)(v43.QuadPart + 496);
  if ( (v16 & 0x10000) != 0 )
  {
    LODWORD(v50) = -1073741202;
    goto LABEL_33;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    LODWORD(v50) = -1073741816;
LABEL_33:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)v50, 0x31543Eu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)v50, 0LL, v42, 3232830LL);
  }
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(v12 + 240)) )
  {
    goto LABEL_94;
  }
  v11 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
    {
      goto LABEL_94;
    }
    memset(v49, 0, 0x58uLL);
    v39 = 1;
    v17 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v12,
            (int *)(v12 + 8),
            192LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v49);
    if ( !v17 )
    {
LABEL_46:
      if ( !ClfsLsnEqual(a4, (const CLFS_LSN *)(v12 + 240)) )
      {
        if ( !a4 || (v21 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
        {
          v21 = 0;
        }
        TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v12, v19, v20, Timeout, 0, v21, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v17 )
      {
        NtfsUpdateFileTimestampsForChange(v12, v46, ~(*(_DWORD *)(v12 + 176) >> 6) & 0x400000);
        v22 = &NtfsEmptyString;
        v23 = 192;
LABEL_79:
        Scb = NtfsCreateScb(a1, v12, v23, v22, 1, 0LL, 0LL);
        v11 = (__int64)Scb;
        v50 = Scb;
        if ( !Scb )
        {
          goto LABEL_94;
        }
        v32 = (__int64 *)(Scb + 224);
        *((_QWORD *)Scb + 56) = 0LL;
        v33 = Scb + 96;
        *((_QWORD *)Scb + 3) = 0LL;
        v34 = *((_DWORD *)Scb + 48);
        if ( (v34 & 0x20000) == 0 )
        {
          goto LABEL_63;
        }
        if ( *(__int64 *)(v11 + 32) >= 0 )
        {
          goto LABEL_63;
        }
        v35 = (__int64 *)(v11 + 40);
        if ( *(__int64 *)(v11 + 40) >= 0 )
        {
          goto LABEL_63;
        }
        if ( (v34 & 0x200) != 0 )
        {
          v11 = (__int64)v50;
        }
        if ( (*v33 & 0x20000) != 0 )
        {
          v36 = *v32;
          if ( *v32 < 0 )
          {
            goto LABEL_56;
          }
          if ( *v35 > 0 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) )
            {
              if ( (*v33 & 0x200) == 0 )
              {
LABEL_61:
                *v32 = 0LL;
                goto LABEL_62;
              }
              v24 = v36 == 0;
LABEL_59:
              if ( !v24 )
              {
                v11 = (__int64)v50;
              }
              goto LABEL_61;
            }
            if ( v36 > 0 )
            {
LABEL_56:
              v24 = (*v33 & 0x200) == 0;
              goto LABEL_59;
            }
          }
        }
LABEL_62:
        *v35 = 0LL;
LABEL_63:
        *(_QWORD *)(v11 + 32) = 0LL;
        if ( (*v33 & 0x200) != 0 )
        {
          v11 = (__int64)v50;
        }
        if ( (*v33 & 0x20000) == 0 )
        {
          goto LABEL_93;
        }
        v25 = *v32;
        if ( *v32 < 0 )
        {
          goto LABEL_67;
        }
        if ( *(__int64 *)(v11 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) )
          {
            if ( (*v33 & 0x200) == 0 )
            {
LABEL_92:
              *v32 = 0LL;
              goto LABEL_93;
            }
            v26 = v25 == 0;
LABEL_90:
            if ( !v26 )
            {
              v11 = (__int64)v50;
            }
            goto LABEL_92;
          }
          if ( v25 > 0 )
          {
LABEL_67:
            v26 = (*v33 & 0x200) == 0;
            goto LABEL_90;
          }
        }
LABEL_93:
        *(_QWORD *)(v11 + 40) = 0LL;
        *(_DWORD *)(v11 + 248) = 0;
        *(_DWORD *)(v11 + 496) |= 0x40u;
        goto LABEL_94;
      }
      goto LABEL_94;
    }
    NtfsMapAttributeValue((_LIST_ENTRY *)a1, v12, (PVOID *)&v44, &v50, &Bcb, v49);
    v18 = *v44;
    if ( v49[2] )
    {
      if ( !Bcb )
      {
LABEL_45:
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v45 + 152), 0);
        NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v12, v18, 1, (__int64)v49);
        goto LABEL_46;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v49[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_45;
  }
  memset(v49, 0, 0x58uLL);
  v39 = 1;
  v29 = NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          v12,
          (int *)(v12 + 8),
          128LL,
          &v47,
          0LL,
          1u,
          0LL,
          0,
          (unsigned __int64)v49);
  if ( v29 )
  {
    NtfsDeleteAttributeRecord(a1, v12, 7, (__int64)v49);
  }
  if ( !a4 || (v30 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
  {
    v30 = 0;
  }
  TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v12, v27, v28, Timeouta, 0, v30, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v29 )
  {
    v22 = &v47;
    v23 = *(_DWORD *)(a3 + 100);
    goto LABEL_79;
  }
LABEL_94:
  if ( v39 )
  {
    NtfsCleanupAttributeContext(v11, v49);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
