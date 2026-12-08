/*
 * XREFs of TxfUndoCreateAttr
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddPagingIoToFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     TxfAlreadyWroteClr
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfOpenFileCheckId
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, LONGLONG a2, int *a3, char a4, CLFS_LSN *plsn1, const CLFS_LSN *a6)
{
  char v10; // r14
  __int16 *v11; // rbx
  const CLFS_LSN *v12; // r15
  WCHAR *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // esi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rsi
  ULONGLONG Internal; // rax
  ULONGLONG *v24; // r12
  int v25; // ecx
  ULONG v26; // eax
  int *v27; // r12
  int v28; // ecx
  unsigned __int64 v29; // rax
  __int64 v30; // rdx
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // eax
  int v34; // ecx
  char v35; // bl
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rbx
  __int16 *Scb; // rax
  __int64 *v40; // rdx
  _DWORD *v41; // r10
  int v42; // eax
  __int64 *v43; // rbx
  __int64 v44; // r11
  bool v45; // zf
  __int64 v46; // r8
  bool v47; // zf
  __int64 v48; // r13
  BOOLEAN v49; // r12
  unsigned int i; // eax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  const signed __int32 *v54; // r9
  int v55; // eax
  __int64 *v56; // r11
  signed __int32 v57; // edx
  __int64 v58; // r10
  signed __int32 v59; // edx
  __int64 v60; // r8
  int v61; // eax
  int Timeout; // [rsp+20h] [rbp-158h]
  int Timeouta; // [rsp+20h] [rbp-158h]
  char v64; // [rsp+70h] [rbp-108h]
  char v65; // [rsp+71h] [rbp-107h]
  __int16 *v66; // [rsp+78h] [rbp-100h]
  __int16 *v67; // [rsp+78h] [rbp-100h]
  __int16 v68; // [rsp+80h] [rbp-F8h]
  PVOID Bcb; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v70; // [rsp+90h] [rbp-E8h] BYREF
  CLFS_LSN v71; // [rsp+98h] [rbp-E0h] BYREF
  unsigned int v72; // [rsp+A0h] [rbp-D8h]
  __int64 v73; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-C8h] BYREF
  PFILE_OBJECT v75; // [rsp+B8h] [rbp-C0h] BYREF
  int *v76; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v77; // [rsp+C8h] [rbp-B0h] BYREF
  UNICODE_STRING v78; // [rsp+D0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v79; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v80[12]; // [rsp+F0h] [rbp-88h] BYREF
  int v81; // [rsp+188h] [rbp+10h]

  v78 = 0LL;
  v79.Buffer = 0LL;
  v75 = 0LL;
  v71.Internal = 0LL;
  v68 = 0;
  v65 = 0;
  v10 = 0;
  v64 = 0;
  memset(v80, 0, 0x58uLL);
  v11 = 0LL;
  v66 = 0LL;
  v81 = 0;
  v76 = 0LL;
  Bcb = 0LL;
  v73 = 0LL;
  v70 = 0LL;
  v74 = 0LL;
  v77 = 0LL;
  v12 = a6;
  if ( !a6 )
  {
    v12 = plsn1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v78.MaximumLength = 2 * *((_WORD *)a3 + 48);
    v78.Length = v78.MaximumLength;
    if ( v78.MaximumLength )
    {
      v13 = (WCHAR *)((char *)a3 + *((unsigned __int16 *)a3 + 49));
    }
    else
    {
      v13 = 0LL;
    }
    v78.Buffer = v13;
    v14 = TxfOpenFileCheckId(
            (_LIST_ENTRY *)a1,
            (PRTL_AVL_TABLE *)a2,
            (__int64)a3,
            (__int64 *)a3 + 10,
            0LL,
            2,
            *((_BYTE *)a3 + 74) & 8,
            0LL,
            &v79,
            &v75);
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19070, "Status", v14);
        if ( v16 == -1073741801
          || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
          && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v16 == -1072037845
               || v16 == -1073741202
               || v16 == -1073741435
               || v16 == -1073741496
               || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
               && (v20 = 0x800000041LL, _bittest64(&v20, v19))
               || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
               || v16 == -2147483626
               || v16 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314A80u);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x314A81u);
        }
        ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
      }
      v27 = a3;
      goto LABEL_180;
    }
    NtfsDecodeFileObject(a1, v75, (__int64)&v73, &v70, (__int64)&v74, (__int64)&v77, 0);
    if ( a4 )
    {
      if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, a3[1], 1) )
      {
        v24 = (ULONGLONG *)(a2 + 296);
        v22 = v70;
        if ( !ClfsLsnLess((const CLFS_LSN *)(a2 + 296), (const CLFS_LSN *)(v70 + 240)) )
        {
          v10 = 1;
        }
      }
      else
      {
        v68 = *(_WORD *)a3;
        *(_WORD *)a3 = 65;
        v65 = 1;
        v25 = *(_DWORD *)(a2 + 16) & 0x20;
        v26 = a3[16];
        v79.Buffer = a3;
        v79.ByteLength = v26;
        TxfTransWriteLogArray(a2, &v79, 1u, v25 == 0 ? 4 : 0, a1, 0, 1, 0, 0LL);
        v10 = 1;
        v24 = (ULONGLONG *)(a2 + 296);
        v22 = v70;
      }
      Internal = *v24;
    }
    else
    {
      v22 = v70;
      if ( ClfsLsnLess(v12, (const CLFS_LSN *)(v70 + 240)) )
      {
        goto LABEL_40;
      }
      Internal = v12->Internal;
      v10 = 1;
    }
    v71.Internal = Internal;
LABEL_40:
    v27 = a3;
    if ( !v10 )
    {
LABEL_180:
      if ( v64 )
      {
        NtfsCleanupAttributeContext(v15, v80);
      }
      if ( v65 )
      {
        *(_WORD *)v27 = v68;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
      }
      return;
    }
    if ( a3[25] != 128 )
    {
      if ( a3[25] != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19426, "Status", a3[25]);
        v28 = a3[25];
        if ( v28 == -1073741801
          || (v29 = (unsigned int)(v28 + 1073741697), (unsigned int)v29 <= 0x22)
          && (v30 = 0x408000001LL, _bittest64(&v30, v29)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v28 == -1072037845
               || v28 == -1073741202
               || v28 == -1073741435
               || v28 == -1073741496
               || (v31 = (unsigned int)(v28 + 1073741667), (unsigned int)v31 <= 0x23)
               && (v32 = 0x800000041LL, _bittest64(&v32, v31))
               || (unsigned int)(v28 + 1073741811) <= 0x15 && (v33 = 2097219, _bittest(&v33, v28 + 1073741811))
               || v28 == -2147483626
               || v28 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x314BE3u);
        }
        ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
      }
      NtfsAcquireExclusiveFcb(a1, v22, 0LL, 0);
      v34 = *(_DWORD *)(v74 + 496);
      if ( (v34 & 0x10000) != 0 )
      {
        LODWORD(a6) = -1073741202;
        goto LABEL_65;
      }
      if ( (v34 & 0x1000000) != 0 )
      {
        LODWORD(a6) = -1073741816;
LABEL_65:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)a6, 0x314B67u);
        }
        NtfsRaiseStatusInternal(a1, (unsigned int)a6, 0LL, v70, 3230567LL);
      }
      v64 = 1;
      v35 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v22,
              (int *)(v22 + 8),
              192LL,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v80);
      if ( !v35 )
      {
        goto LABEL_75;
      }
      NtfsMapAttributeValue((_LIST_ENTRY *)a1, v22, (PVOID *)&v76, &a6, &Bcb, v80);
      v81 = *v76;
      if ( v80[2] )
      {
        if ( !Bcb )
        {
LABEL_74:
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v73 + 152), 0);
          NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v22, v81, 1, (__int64)v80);
LABEL_75:
          if ( !ClfsLsnEqual(&v71, (const CLFS_LSN *)(v22 + 240)) )
          {
            TxfUpdateTxfDataAttributeMembers(
              (_LIST_ENTRY *)a1,
              v22,
              v36,
              v37,
              Timeout,
              0,
              ((*(_DWORD *)(v22 + 4) >> 20) & 1) == 0,
              &v71,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
          LOBYTE(v15) = (*(_BYTE *)(a1 + 428) & 0x40) != 0;
          if ( ((unsigned __int8)v15 & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
          {
            TxfClearTxnVisibleReparseIsoEntry(v73, v81, *(_QWORD *)(v22 + 8), 1);
          }
          if ( !v35 )
          {
            goto LABEL_180;
          }
          *(_DWORD *)(v22 + 184) |= 4u;
          v38 = v70;
          NtfsUpdateFileTimestampsForChange(v70, v77, ~(*(_DWORD *)(v70 + 176) >> 6) & 0x400000);
          Scb = NtfsCreateScb(a1, v38, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v15 = (__int64)Scb;
          v67 = Scb;
          if ( !Scb )
          {
            goto LABEL_180;
          }
          v40 = (__int64 *)(Scb + 224);
          *((_QWORD *)Scb + 56) = 0LL;
          *((_QWORD *)Scb + 3) = 0LL;
          v41 = Scb + 96;
          v42 = *((_DWORD *)Scb + 48);
          if ( (v42 & 0x20000) == 0 )
          {
            goto LABEL_99;
          }
          if ( *(__int64 *)(v15 + 32) >= 0 )
          {
            goto LABEL_99;
          }
          v43 = (__int64 *)(v15 + 40);
          if ( *(__int64 *)(v15 + 40) >= 0 )
          {
            goto LABEL_99;
          }
          if ( (v42 & 0x200) != 0 )
          {
            v15 = (__int64)v67;
          }
          if ( (*v41 & 0x20000) != 0 )
          {
            v44 = *v40;
            if ( *v40 < 0 )
            {
              goto LABEL_88;
            }
            if ( *v43 > 0 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) )
              {
                if ( (*v41 & 0x200) == 0 )
                {
LABEL_97:
                  *v40 = 0LL;
                  goto LABEL_98;
                }
                v45 = v44 == 0;
LABEL_95:
                if ( !v45 )
                {
                  v15 = (__int64)v67;
                }
                goto LABEL_97;
              }
              if ( v44 > 0 )
              {
LABEL_88:
                v45 = (*v41 & 0x200) == 0;
                goto LABEL_95;
              }
            }
          }
LABEL_98:
          *v43 = 0LL;
LABEL_99:
          *(_QWORD *)(v15 + 32) = 0LL;
          if ( (*v41 & 0x200) != 0 )
          {
            v15 = (__int64)v67;
          }
          if ( (*v41 & 0x20000) == 0 )
          {
            goto LABEL_113;
          }
          v46 = *v40;
          if ( *v40 < 0 )
          {
            goto LABEL_103;
          }
          if ( *(__int64 *)(v15 + 40) > 0 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) )
            {
              if ( (*v41 & 0x200) == 0 )
              {
LABEL_112:
                *v40 = 0LL;
                goto LABEL_113;
              }
              v47 = v46 == 0;
LABEL_110:
              if ( !v47 )
              {
                v15 = (__int64)v67;
              }
              goto LABEL_112;
            }
            if ( v46 > 0 )
            {
LABEL_103:
              v47 = (*v41 & 0x200) == 0;
              goto LABEL_110;
            }
          }
LABEL_113:
          *(_QWORD *)(v15 + 40) = 0LL;
          *(_DWORD *)(v15 + 248) = 0;
          *(_DWORD *)(v15 + 496) |= 0x40u;
          goto LABEL_180;
        }
        CcUnpinData(Bcb);
      }
      else
      {
        v80[2] = (__int64)Bcb;
      }
      Bcb = 0LL;
      goto LABEL_74;
    }
    if ( !*(_QWORD *)(v22 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v22, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v22, 0);
      NtfsReleaseFcbEx(a1, v22, 0);
    }
    v48 = 0LL;
    v49 = 0;
    if ( *(_WORD *)v22 == 1794 )
    {
      v48 = v22;
    }
    else if ( *(_QWORD *)(v22 + 16) )
    {
      v48 = *(_QWORD *)(v22 + 176);
    }
    do
    {
      if ( !_bittest((const signed __int32 *)(v48 + 16), 9u)
        || a1
        && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v48 + 96) + 2160LL)) )
      {
        if ( v49 )
        {
          break;
        }
      }
      else
      {
        if ( v49 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v48 + 96) + 10752LL), Executive, 0, 0, 0LL);
      }
      v49 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v48 + 112), 1u);
    }
    while ( v49 );
    if ( v49 )
    {
      v72 = 0;
      for ( i = 0; ; ++i )
      {
        v72 = i;
        if ( i >= 2 )
        {
          break;
        }
        v51 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v51 || v51 == v22 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v22;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, v22, 0LL, 0);
    if ( (*(_DWORD *)(v74 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314B0Cu);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230476LL);
    }
    memset(v80, 0, 0x58uLL);
    v64 = 1;
    v27 = a3;
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v22,
           (int *)(v22 + 8),
           (unsigned int)a3[25],
           &v78,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v80) )
    {
      NtfsDeleteAttributeRecord(a1, v22, 7, (__int64)v80);
      v11 = NtfsCreateScb(a1, v22, a3[25], &v78, 1, 0LL, 0LL);
      v66 = v11;
    }
    if ( !ClfsLsnEqual(&v71, (const CLFS_LSN *)(v22 + 240)) )
    {
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        v22,
        v52,
        v53,
        Timeouta,
        0,
        ((*(_DWORD *)(v22 + 4) >> 20) & 1) == 0,
        &v71,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    if ( !v11 )
    {
      goto LABEL_180;
    }
    v15 = (__int64)(v11 + 224);
    *((_QWORD *)v11 + 56) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    v54 = (const signed __int32 *)(v11 + 96);
    v55 = *((_DWORD *)v11 + 48);
    if ( (v55 & 0x20000) == 0 )
    {
      goto LABEL_164;
    }
    if ( *((__int64 *)v11 + 4) >= 0 )
    {
      goto LABEL_164;
    }
    v56 = (__int64 *)(v11 + 20);
    if ( *((__int64 *)v11 + 5) >= 0 )
    {
      goto LABEL_164;
    }
    if ( (v55 & 0x200) != 0 )
    {
      v11 = v66;
    }
    v57 = *v54;
    if ( (*v54 & 0x20000) != 0 )
    {
      v58 = *(_QWORD *)v15;
      if ( *(__int64 *)v15 < 0 )
      {
        goto LABEL_153;
      }
      if ( *v56 > 0 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)v11 + 35) + 16LL) )
        {
          if ( (v57 & 0x200) == 0 || !v58 )
          {
            goto LABEL_162;
          }
          goto LABEL_161;
        }
        if ( v58 > 0 )
        {
LABEL_153:
          if ( (v57 & 0x200) == 0 )
          {
LABEL_162:
            *(_QWORD *)v15 = 0LL;
            goto LABEL_163;
          }
LABEL_161:
          v11 = v66;
          goto LABEL_162;
        }
      }
    }
LABEL_163:
    *v56 = 0LL;
LABEL_164:
    *((_QWORD *)v11 + 4) = 0LL;
    if ( _bittest(v54, 9u) )
    {
      v11 = v66;
    }
    v59 = *v54;
    if ( (*v54 & 0x20000) == 0 )
    {
      goto LABEL_178;
    }
    v60 = *(_QWORD *)v15;
    if ( *(__int64 *)v15 < 0 )
    {
      goto LABEL_168;
    }
    if ( *((__int64 *)v11 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v11 + 35) + 16LL) )
      {
        if ( (v59 & 0x200) == 0 || !v60 )
        {
          goto LABEL_177;
        }
        goto LABEL_176;
      }
      if ( v60 > 0 )
      {
LABEL_168:
        if ( (v59 & 0x200) == 0 )
        {
LABEL_177:
          *(_QWORD *)v15 = 0LL;
          goto LABEL_178;
        }
LABEL_176:
        v11 = v66;
        goto LABEL_177;
      }
    }
LABEL_178:
    *((_QWORD *)v11 + 5) = 0LL;
    *((_DWORD *)v11 + 62) = 0;
    v61 = *((_DWORD *)v11 + 124) | 0x40;
    *((_DWORD *)v11 + 124) = v61;
    *((_DWORD *)v11 + 124) = v61 & 0xFFFFE5FF;
    goto LABEL_180;
  }
}
