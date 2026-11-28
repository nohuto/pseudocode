/*
 * XREFs of TxfUndoCreateAttr @ 0x1C028DA60
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0274D50 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall TxfUndoCreateAttr(_QWORD *Timeout, __int64 a2, int *a3, char a4, CLFS_LSN *plsn1, CLFS_LSN *a6)
{
  char v10; // r15
  __int16 *v11; // rbx
  CLFS_LSN *v12; // r14
  WCHAR *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // esi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  const CLFS_LSN *v22; // rsi
  int *v23; // r12
  ULONG v24; // eax
  int v25; // ecx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // ecx
  char v32; // bl
  int v33; // r15d
  __int64 v34; // r8
  __int64 v35; // r9
  const CLFS_LSN *v36; // rbx
  __int16 *Scb; // rax
  __int64 *v38; // rdx
  int *v39; // rbx
  int v40; // r8d
  __int64 *v41; // r11
  __int64 v42; // r10
  bool v43; // zf
  int v44; // r8d
  __int64 v45; // r9
  bool v46; // zf
  const CLFS_LSN *ullOffset; // r13
  BOOLEAN v48; // r15
  unsigned int i; // eax
  LARGE_INTEGER v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  int *v53; // r8
  int v54; // edx
  __int64 *v55; // r11
  __int64 v56; // r10
  int v57; // edx
  __int64 v58; // r8
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-158h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-158h]
  size_t v61; // [rsp+40h] [rbp-138h]
  char v62; // [rsp+70h] [rbp-108h]
  char v63; // [rsp+71h] [rbp-107h]
  __int16 *v64; // [rsp+78h] [rbp-100h]
  __int16 v65; // [rsp+80h] [rbp-F8h]
  PVOID Bcb; // [rsp+88h] [rbp-F0h] BYREF
  const CLFS_LSN *v67; // [rsp+90h] [rbp-E8h] BYREF
  CLFS_LSN v68; // [rsp+98h] [rbp-E0h] BYREF
  unsigned int v69; // [rsp+A0h] [rbp-D8h]
  _RTL_AVL_TABLE *v70; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-C0h] BYREF
  int *v73; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-B0h] BYREF
  UNICODE_STRING v75; // [rsp+D0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v76; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v77[12]; // [rsp+F0h] [rbp-88h] BYREF

  v75 = 0LL;
  v76.Buffer = 0LL;
  v72 = 0LL;
  v68.ullOffset = 0LL;
  v65 = 0;
  v63 = 0;
  v10 = 0;
  v62 = 0;
  memset(v77, 0, 0x58uLL);
  v11 = 0LL;
  v64 = 0LL;
  v73 = 0LL;
  Bcb = 0LL;
  v70 = 0LL;
  v67 = 0LL;
  v71 = 0LL;
  v74 = 0LL;
  v12 = a6;
  if ( !a6 )
    v12 = plsn1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v75.MaximumLength = 2 * *((_WORD *)a3 + 48);
    v75.Length = v75.MaximumLength;
    if ( v75.MaximumLength )
      v13 = (WCHAR *)((char *)a3 + *((unsigned __int16 *)a3 + 49));
    else
      v13 = 0LL;
    v75.Buffer = v13;
    v14 = TxfOpenFileCheckId(
            (__int64)Timeout,
            a2,
            (__int64)a3,
            (__int64 *)a3 + 10,
            0LL,
            2,
            *((_BYTE *)a3 + 74) & 8,
            0LL,
            &v76,
            &v72);
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19073, "Status", v14);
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
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314A83u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Timeout, 0xC0000102, 0x314A84u);
        ExRaiseStatus(-1073741566);
      }
      v23 = a3;
      goto LABEL_180;
    }
    NtfsDecodeFileObject((int)Timeout, v72, (__int64)&v70, &v67, (__int64)&v71, (__int64)&v74, 0);
    if ( !a4 )
    {
      v22 = v67;
      if ( !ClfsLsnLess(v12, v67 + 29) )
      {
        v68 = *v12;
        v10 = 1;
      }
      v23 = a3;
      goto LABEL_39;
    }
    v23 = a3;
    if ( TxfAlreadyWroteClr((__int64)Timeout, (const CLFS_LSN *)a2, a3[1], 1) )
    {
      v22 = v67;
      if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 296), v67 + 29) )
      {
LABEL_38:
        v68 = *(CLFS_LSN *)(a2 + 296);
LABEL_39:
        if ( !v10 )
        {
LABEL_180:
          if ( v62 )
            NtfsCleanupAttributeContext(v15, v77);
          if ( v63 )
            *(_WORD *)v23 = v65;
          if ( Bcb )
            CcUnpinData(Bcb);
          return;
        }
        if ( v23[25] != 128 )
        {
          if ( v23[25] != 192 )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19429, "Status", v23[25]);
            v25 = v23[25];
            if ( v25 == -1073741801
              || (v26 = (unsigned int)(v25 + 1073741697), (unsigned int)v26 <= 0x22)
              && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v25 == -1072037845
                   || v25 == -1073741202
                   || v25 == -1073741435
                   || v25 == -1073741496
                   || (v28 = (unsigned int)(v25 + 1073741667), (unsigned int)v28 <= 0x23)
                   && (v29 = 0x800000041LL, _bittest64(&v29, v28))
                   || (unsigned int)(v25 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v25 + 1073741811))
                   || v25 == -2147483626
                   || v25 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Timeout, 0xC0190030, 0x314BE6u);
            ExRaiseStatus(-1072103376);
          }
          NtfsAcquireExclusiveFcb((__int64)Timeout, (__int64)v22, 0LL, 0);
          v31 = *(_DWORD *)(v71 + 496);
          if ( (v31 & 0x10000) != 0 )
          {
            LODWORD(a6) = -1073741202;
            goto LABEL_64;
          }
          if ( (v31 & 0x1000000) != 0 )
          {
            LODWORD(a6) = -1073741816;
LABEL_64:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Timeout, (unsigned int)a6, 0x314B6Au);
            NtfsRaiseStatusInternal((__int64)Timeout, (int)a6, 0, (int)v67, 3230570LL);
          }
          v62 = 1;
          LODWORD(v61) = 0;
          v32 = NtfsLookupInFileRecord(
                  (__int64)Timeout,
                  (__int64)v22,
                  &v22[1],
                  192,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  v61,
                  (__int64)v77);
          if ( !v32 )
          {
            v33 = 0;
            goto LABEL_75;
          }
          NtfsMapAttributeValue((__int64)Timeout, (int)v22, (PVOID *)&v73, &a6, &Bcb, v77);
          v33 = *v73;
          if ( v77[2] )
          {
            if ( !Bcb )
            {
LABEL_73:
              NtfsAcquireExclusiveScbEx(Timeout, *(_QWORD *)&v70[1].DepthOfTree, 0);
              NtfsDeleteReparsePointInternal(Timeout, (__int64)v22, v33, 1, (__int64)v77);
LABEL_75:
              if ( !ClfsLsnEqual(&v68, v22 + 29) )
                TxfUpdateTxfDataAttributeMembers(
                  (__int64)Timeout,
                  (__int64)v22,
                  v34,
                  v35,
                  (__int64)Timeouta,
                  0,
                  (v22->offset.cidContainer & 0x100000) == 0,
                  (__int64 *)&v68,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              NtfsCheckpointCurrentTransaction((__int64)Timeout);
              LOBYTE(v15) = (*((_BYTE *)Timeout + 420) & 0x40) != 0;
              if ( ((unsigned __int8)v15 & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
                TxfClearTxnVisibleReparseIsoEntry(v70, v33, v22[1].ullOffset, 1);
              if ( !v32 )
                goto LABEL_180;
              v22[23].offset.idxRecord |= 4u;
              v36 = v67;
              NtfsUpdateFileTimestampsForChange((__int64)v67, v74, ~(v67[22].offset.idxRecord >> 6) & 0x400000);
              Scb = NtfsCreateScb((__int64)Timeout, (__int64)v36, 192, &NtfsEmptyString, 1, 0LL, 0LL);
              v15 = (__int64)Scb;
              if ( !Scb )
                goto LABEL_180;
              v38 = (__int64 *)(Scb + 224);
              *((_QWORD *)Scb + 56) = 0LL;
              *((_QWORD *)Scb + 3) = 0LL;
              v39 = (int *)(Scb + 96);
              v40 = *((_DWORD *)Scb + 48);
              if ( (v40 & 0x20000) == 0 )
                goto LABEL_99;
              if ( *((__int64 *)Scb + 4) >= 0 )
                goto LABEL_99;
              v41 = (__int64 *)(Scb + 20);
              if ( *((__int64 *)Scb + 5) >= 0 )
                goto LABEL_99;
              if ( (v40 & 0x200) != 0 )
              {
                v40 = *((_DWORD *)Scb + 48);
                v15 = (__int64)Scb;
              }
              if ( (v40 & 0x20000) != 0 )
              {
                v42 = *v38;
                if ( *v38 < 0 )
                  goto LABEL_88;
                if ( *v41 > 0 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) )
                  {
                    if ( (v40 & 0x200) == 0 )
                    {
LABEL_97:
                      *v38 = 0LL;
                      goto LABEL_98;
                    }
                    v43 = v42 == 0;
LABEL_95:
                    if ( !v43 )
                      v15 = (__int64)Scb;
                    goto LABEL_97;
                  }
                  if ( v42 > 0 )
                  {
LABEL_88:
                    v43 = (v40 & 0x200) == 0;
                    goto LABEL_95;
                  }
                }
              }
LABEL_98:
              *v41 = 0LL;
LABEL_99:
              *(_QWORD *)(v15 + 32) = 0LL;
              v44 = *v39;
              if ( (*v39 & 0x200) != 0 )
              {
                v44 = *((_DWORD *)Scb + 48);
                v15 = (__int64)Scb;
              }
              if ( (v44 & 0x20000) == 0 )
                goto LABEL_113;
              v45 = *v38;
              if ( *v38 < 0 )
                goto LABEL_103;
              if ( *(__int64 *)(v15 + 40) > 0 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) )
                {
                  if ( (v44 & 0x200) == 0 )
                  {
LABEL_112:
                    *v38 = 0LL;
                    goto LABEL_113;
                  }
                  v46 = v45 == 0;
LABEL_110:
                  if ( !v46 )
                    v15 = (__int64)Scb;
                  goto LABEL_112;
                }
                if ( v45 > 0 )
                {
LABEL_103:
                  v46 = (v44 & 0x200) == 0;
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
            v77[2] = Bcb;
          }
          Bcb = 0LL;
          goto LABEL_73;
        }
        if ( !v22[14].ullOffset )
        {
          NtfsAcquireExclusiveFcb((__int64)Timeout, (__int64)v22, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)Timeout, (__int64)v22, 0);
          NtfsReleaseFcbEx((__int64)Timeout, (__int64)v22, 0);
        }
        ullOffset = 0LL;
        v48 = 0;
        if ( LOWORD(v22->offset.idxRecord) == 1794 )
        {
          ullOffset = v22;
        }
        else if ( v22[2].ullOffset )
        {
          ullOffset = (const CLFS_LSN *)v22[22].ullOffset;
        }
        do
        {
          if ( !_bittest((const signed __int32 *)&ullOffset[2], 9u)
            || Timeout && ((Timeout[2] & 0x40000000) != 0 || (*(_DWORD *)(Timeout[17] + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(ullOffset[12].ullOffset + 2160)) )
          {
            if ( v48 )
              break;
          }
          else
          {
            if ( v48 )
              ExReleaseResourceLite((PERESOURCE)ullOffset[14].ullOffset);
            KeWaitForSingleObject(*(PVOID *)(ullOffset[12].ullOffset + 10496), Executive, 0, 0, 0LL);
          }
          v48 = ExAcquireResourceExclusiveLite((PERESOURCE)ullOffset[14].ullOffset, 1u);
        }
        while ( v48 );
        if ( v48 )
        {
          v69 = 0;
          for ( i = 0; ; ++i )
          {
            v69 = i;
            if ( i >= 2 )
              break;
            v50 = (LARGE_INTEGER)Timeout[i + 5];
            if ( !v50.QuadPart || (const CLFS_LSN *)v50.QuadPart == v22 )
            {
              Timeout[i + 5] = v22;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb((__int64)Timeout, (__int64)v22, 0LL, 0);
        if ( (*(_DWORD *)(v71 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Timeout, 0xC000026E, 0x314B0Fu);
          NtfsRaiseStatusInternal((__int64)Timeout, -1073741202, 0, 0, 3230479LL);
        }
        memset(v77, 0, 0x58uLL);
        v62 = 1;
        LODWORD(v61) = 0;
        if ( NtfsLookupInFileRecord(
               (__int64)Timeout,
               (__int64)v22,
               &v22[1],
               v23[25],
               &v75,
               0LL,
               0,
               0LL,
               v61,
               (__int64)v77) )
        {
          NtfsDeleteAttributeRecord((__int64)Timeout, (__int64)v22, 7, (__int64)v77);
          v11 = NtfsCreateScb((__int64)Timeout, (__int64)v22, v23[25], &v75, 1, 0LL, 0LL);
          v64 = v11;
        }
        if ( !ClfsLsnEqual(&v68, v22 + 29) )
          TxfUpdateTxfDataAttributeMembers(
            (__int64)Timeout,
            (__int64)v22,
            v51,
            v52,
            (__int64)Timeoutb,
            0,
            (v22->offset.cidContainer & 0x100000) == 0,
            (__int64 *)&v68,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        NtfsCheckpointCurrentTransaction((__int64)Timeout);
        if ( !v11 )
          goto LABEL_180;
        v15 = (__int64)(v11 + 224);
        *((_QWORD *)v11 + 56) = 0LL;
        *((_QWORD *)v11 + 3) = 0LL;
        v53 = (int *)(v11 + 96);
        v54 = *((_DWORD *)v11 + 48);
        if ( (v54 & 0x20000) == 0 )
          goto LABEL_164;
        if ( *((__int64 *)v11 + 4) >= 0 )
          goto LABEL_164;
        v55 = (__int64 *)(v11 + 20);
        if ( *((__int64 *)v11 + 5) >= 0 )
          goto LABEL_164;
        if ( (v54 & 0x200) != 0 )
        {
          v54 = *v53;
          v11 = v64;
        }
        if ( (v54 & 0x20000) != 0 )
        {
          v56 = *(_QWORD *)v15;
          if ( *(__int64 *)v15 < 0 )
            goto LABEL_153;
          if ( *v55 > 0 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v11 + 35) + 16LL) )
            {
              if ( (v54 & 0x200) == 0 || !v56 )
                goto LABEL_162;
              goto LABEL_161;
            }
            if ( v56 > 0 )
            {
LABEL_153:
              if ( (v54 & 0x200) == 0 )
              {
LABEL_162:
                *(_QWORD *)v15 = 0LL;
                goto LABEL_163;
              }
LABEL_161:
              v11 = v64;
              goto LABEL_162;
            }
          }
        }
LABEL_163:
        *v55 = 0LL;
LABEL_164:
        *((_QWORD *)v11 + 4) = 0LL;
        v57 = *v53;
        if ( (*v53 & 0x200) != 0 )
        {
          v57 = *v53;
          v11 = v64;
        }
        if ( (v57 & 0x20000) == 0 )
          goto LABEL_178;
        v58 = *(_QWORD *)v15;
        if ( *(__int64 *)v15 < 0 )
          goto LABEL_168;
        if ( *((__int64 *)v11 + 5) > 0 )
        {
          if ( !*(_QWORD *)(*((_QWORD *)v11 + 35) + 16LL) )
          {
            if ( (v57 & 0x200) == 0 || !v58 )
              goto LABEL_177;
            goto LABEL_176;
          }
          if ( v58 > 0 )
          {
LABEL_168:
            if ( (v57 & 0x200) == 0 )
            {
LABEL_177:
              *(_QWORD *)v15 = 0LL;
              goto LABEL_178;
            }
LABEL_176:
            v11 = v64;
            goto LABEL_177;
          }
        }
LABEL_178:
        *((_QWORD *)v11 + 5) = 0LL;
        *((_DWORD *)v11 + 62) = 0;
        *((_DWORD *)v11 + 124) |= 0x40u;
        *((_DWORD *)v11 + 124) &= 0xFFFFE5FF;
        goto LABEL_180;
      }
    }
    else
    {
      v65 = *(_WORD *)a3;
      *(_WORD *)a3 = 65;
      v63 = 1;
      v24 = a3[16];
      v76.Buffer = a3;
      v76.ByteLength = v24;
      TxfTransWriteLogArray(
        a2,
        &v76,
        1u,
        ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4,
        (__int64)Timeout,
        0,
        1,
        0,
        0LL);
      v22 = v67;
    }
    v10 = 1;
    goto LABEL_38;
  }
}
