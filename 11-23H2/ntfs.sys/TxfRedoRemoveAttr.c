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
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  BOOLEAN v12; // r15
  unsigned int i; // eax
  __int64 v14; // rdx
  int v15; // ecx
  char v16; // r14
  int v17; // r13d
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  const UNICODE_STRING *v21; // r9
  int v22; // r8d
  bool v23; // zf
  __int64 v24; // r9
  bool v25; // zf
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // r15
  int v29; // eax
  __int16 *Scb; // rax
  __int64 *v31; // rdx
  _DWORD *v32; // r11
  int v33; // eax
  __int64 *v34; // rbx
  __int64 v35; // r10
  int Timeout; // [rsp+20h] [rbp-138h]
  int Timeouta; // [rsp+20h] [rbp-138h]
  char v38; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v40; // [rsp+80h] [rbp-D8h]
  __int64 v41; // [rsp+88h] [rbp-D0h] BYREF
  LARGE_INTEGER v42; // [rsp+90h] [rbp-C8h] BYREF
  int *v43; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-B0h] BYREF
  UNICODE_STRING v46; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v48[12]; // [rsp+D0h] [rbp-88h] BYREF
  PFILE_OBJECT v49; // [rsp+170h] [rbp+18h] BYREF

  v8 = 0LL;
  v47 = 0LL;
  v49 = 0LL;
  v46 = 0LL;
  memset(v48, 0, 0x58uLL);
  v44 = 0LL;
  v41 = 0LL;
  v42.QuadPart = 0LL;
  v45 = 0LL;
  v38 = 0;
  v43 = 0LL;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure();
  }
  v46.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v46.Length = v46.MaximumLength;
  if ( v46.MaximumLength )
  {
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v9 = 0LL;
  }
  v46.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              (_LIST_ENTRY *)a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v47,
              &v49) < 0 )
  {
    goto LABEL_94;
  }
  NtfsDecodeFileObject(a1, v49, (__int64)&v44, &v41, (__int64)&v42, (__int64)&v45, 0);
  v11 = v41;
  if ( *(_QWORD *)(v41 + 112) )
  {
    v12 = 0;
    if ( *(_WORD *)v41 == 1794 )
    {
      v8 = v41;
    }
    else if ( *(_QWORD *)(v41 + 16) )
    {
      v8 = *(_QWORD *)(v41 + 176);
    }
    do
    {
      if ( (*(_DWORD *)(v8 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 96) + 2160LL)) )
      {
        if ( v12 )
        {
          break;
        }
      }
      else
      {
        if ( v12 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v8 + 96) + 10752LL), Executive, 0, 0, 0LL);
      }
      v12 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 112), 1u);
    }
    while ( v12 );
    if ( v12 )
    {
      v40 = 0;
      for ( i = 0; ; ++i )
      {
        v40 = i;
        if ( i >= 2 )
        {
          break;
        }
        v14 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v14 || v14 == v11 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v11;
          break;
        }
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  v15 = *(_DWORD *)(v42.QuadPart + 496);
  if ( (v15 & 0x10000) != 0 )
  {
    LODWORD(v49) = -1073741202;
    goto LABEL_33;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    LODWORD(v49) = -1073741816;
LABEL_33:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)v49, 0x31543Eu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)v49, 0LL, v41, 3232830LL);
  }
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(v11 + 240)) )
  {
    goto LABEL_94;
  }
  v10 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
    {
      goto LABEL_94;
    }
    memset(v48, 0, 0x58uLL);
    v38 = 1;
    v16 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v11,
            (int *)(v11 + 8),
            192LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v48);
    if ( !v16 )
    {
LABEL_46:
      if ( !ClfsLsnEqual(a4, (const CLFS_LSN *)(v11 + 240)) )
      {
        if ( !a4 || (v20 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
        {
          v20 = 0;
        }
        TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v11, v18, v19, Timeout, 0, v20, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v16 )
      {
        NtfsUpdateFileTimestampsForChange(v11, v45, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
        v21 = &NtfsEmptyString;
        v22 = 192;
LABEL_79:
        Scb = NtfsCreateScb(a1, v11, v22, v21, 1, 0LL, 0LL);
        v10 = (__int64)Scb;
        v49 = (PFILE_OBJECT)Scb;
        if ( !Scb )
        {
          goto LABEL_94;
        }
        v31 = (__int64 *)(Scb + 224);
        *((_QWORD *)Scb + 56) = 0LL;
        v32 = Scb + 96;
        *((_QWORD *)Scb + 3) = 0LL;
        v33 = *((_DWORD *)Scb + 48);
        if ( (v33 & 0x20000) == 0 )
        {
          goto LABEL_63;
        }
        if ( *(__int64 *)(v10 + 32) >= 0 )
        {
          goto LABEL_63;
        }
        v34 = (__int64 *)(v10 + 40);
        if ( *(__int64 *)(v10 + 40) >= 0 )
        {
          goto LABEL_63;
        }
        if ( (v33 & 0x200) != 0 )
        {
          v10 = (__int64)v49;
        }
        if ( (*v32 & 0x20000) != 0 )
        {
          v35 = *v31;
          if ( *v31 < 0 )
          {
            goto LABEL_56;
          }
          if ( *v34 > 0 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) )
            {
              if ( (*v32 & 0x200) == 0 )
              {
LABEL_61:
                *v31 = 0LL;
                goto LABEL_62;
              }
              v23 = v35 == 0;
LABEL_59:
              if ( !v23 )
              {
                v10 = (__int64)v49;
              }
              goto LABEL_61;
            }
            if ( v35 > 0 )
            {
LABEL_56:
              v23 = (*v32 & 0x200) == 0;
              goto LABEL_59;
            }
          }
        }
LABEL_62:
        *v34 = 0LL;
LABEL_63:
        *(_QWORD *)(v10 + 32) = 0LL;
        if ( (*v32 & 0x200) != 0 )
        {
          v10 = (__int64)v49;
        }
        if ( (*v32 & 0x20000) == 0 )
        {
          goto LABEL_93;
        }
        v24 = *v31;
        if ( *v31 < 0 )
        {
          goto LABEL_67;
        }
        if ( *(__int64 *)(v10 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) )
          {
            if ( (*v32 & 0x200) == 0 )
            {
LABEL_92:
              *v31 = 0LL;
              goto LABEL_93;
            }
            v25 = v24 == 0;
LABEL_90:
            if ( !v25 )
            {
              v10 = (__int64)v49;
            }
            goto LABEL_92;
          }
          if ( v24 > 0 )
          {
LABEL_67:
            v25 = (*v32 & 0x200) == 0;
            goto LABEL_90;
          }
        }
LABEL_93:
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_DWORD *)(v10 + 248) = 0;
        *(_DWORD *)(v10 + 496) |= 0x40u;
        goto LABEL_94;
      }
      goto LABEL_94;
    }
    NtfsMapAttributeValue((_LIST_ENTRY *)a1, v11, (PVOID *)&v43, &v49, &Bcb, v48);
    v17 = *v43;
    if ( v48[2] )
    {
      if ( !Bcb )
      {
LABEL_45:
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v44 + 152), 0);
        NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v11, v17, 1, (__int64)v48);
        goto LABEL_46;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v48[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_45;
  }
  memset(v48, 0, 0x58uLL);
  v38 = 1;
  v28 = NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          v11,
          (int *)(v11 + 8),
          128LL,
          &v46,
          0LL,
          1u,
          0LL,
          0,
          (unsigned __int64)v48);
  if ( v28 )
  {
    NtfsDeleteAttributeRecord(a1, v11, 7, (__int64)v48);
  }
  if ( !a4 || (v29 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
  {
    v29 = 0;
  }
  TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v11, v26, v27, Timeouta, 0, v29, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v28 )
  {
    v21 = &v46;
    v22 = *(_DWORD *)(a3 + 100);
    goto LABEL_79;
  }
LABEL_94:
  if ( v38 )
  {
    NtfsCleanupAttributeContext(v10, v48);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
