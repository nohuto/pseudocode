/*
 * XREFs of TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C0069A38 (TxfAlreadyWroteClr.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027BA0C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E64C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFcbInfoUpdateFile(__int64 a1, __int64 a2, _BYTE *a3, CLFS_LSN *a4)
{
  __int64 v7; // r12
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int16 v18; // ax
  int v19; // edx
  int v20; // ecx
  const char *v21; // rax
  PVOID PoolWithTag; // rbx
  unsigned int v23; // eax
  int v24; // ecx
  ULONG v25; // r8d
  ULONGLONG ullOffset; // rax
  __int64 v27; // rax
  int v28; // ecx
  int v29; // edx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // r13
  __int64 *v34; // rbx
  int v35; // ecx
  volatile signed __int32 *v37; // r8
  int v38; // eax
  char v39; // al
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // ecx
  unsigned int v44; // ecx
  __int64 v45; // rcx
  __int64 v46; // [rsp+20h] [rbp-1C8h]
  size_t v47; // [rsp+38h] [rbp-1B0h]
  char v48; // [rsp+70h] [rbp-178h]
  int v49; // [rsp+74h] [rbp-174h]
  __int64 v50; // [rsp+80h] [rbp-168h] BYREF
  __int64 v51; // [rsp+88h] [rbp-160h]
  PVOID P; // [rsp+90h] [rbp-158h]
  int v53; // [rsp+98h] [rbp-150h] BYREF
  int v54[2]; // [rsp+A0h] [rbp-148h]
  __int64 v55; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-138h] BYREF
  CLFS_LSN *plsn1; // [rsp+B8h] [rbp-130h]
  ULONGLONG v58; // [rsp+C0h] [rbp-128h] BYREF
  __int64 *v59; // [rsp+C8h] [rbp-120h]
  __int64 v60; // [rsp+D0h] [rbp-118h]
  __int64 v61; // [rsp+D8h] [rbp-110h]
  __int64 v62; // [rsp+E0h] [rbp-108h]
  CLFS_WRITE_ENTRY v63; // [rsp+E8h] [rbp-100h] BYREF
  _BYTE *v64; // [rsp+F8h] [rbp-F0h]
  int v65; // [rsp+100h] [rbp-E8h]
  _QWORD v66[12]; // [rsp+110h] [rbp-D8h] BYREF
  __int128 Src; // [rsp+170h] [rbp-78h] BYREF
  __int128 v68; // [rsp+180h] [rbp-68h]
  __int128 v69; // [rsp+190h] [rbp-58h]
  __int64 v70; // [rsp+1A0h] [rbp-48h]

  plsn1 = a4;
  v62 = a1;
  v55 = 0LL;
  v56 = 0LL;
  v51 = 0LL;
  Src = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v50 = 0LL;
  v7 = 0LL;
  *(_QWORD *)v54 = 0LL;
  v49 = 0;
  v48 = 0;
  P = 0LL;
  v53 = 0;
  if ( *((_DWORD *)a3 + 16) < 0xA8u )
    TxfRaiseBoundsCheckFailure();
  memset(v66, 0, 0x58uLL);
  v8 = TxfOpenFileCheckId(
         a1,
         (PRTL_AVL_TABLE *)a2,
         (__int64)a3,
         (__int64 *)a3 + 10,
         0LL,
         2,
         a3[74] & 8,
         0LL,
         &v55,
         &v56);
  if ( v8 >= 0 )
  {
    v51 = *(_QWORD *)(v56 + 24);
    v15 = *(_QWORD *)(v51 + 176);
    v55 = v15;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v15 + 96), 0);
    v48 = 1;
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    if ( (*(_DWORD *)(v51 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317CDFu);
      ExRaiseStatus(-1073741202);
    }
    if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
    {
      TxfRebuildTxfStructuresForRecovery(a1, v51, a2, &v50);
      v16 = v50;
      v17 = *(_QWORD *)(v50 + 88);
      *(_OWORD *)(v17 + 16) = *((_OWORD *)a3 + 6);
      *(_OWORD *)(v17 + 32) = *((_OWORD *)a3 + 7);
      *(_OWORD *)(v17 + 48) = *((_OWORD *)a3 + 8);
      *(_QWORD *)(v17 + 64) = *((_QWORD *)a3 + 18);
      v18 = *(_WORD *)(v17 + 78) & 0xFFFD;
      *(_WORD *)(v17 + 78) = v18;
      *(_WORD *)(v17 + 78) = v18 | 1;
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      v50 = 0LL;
    }
    else if ( (*a3 & 2) != 0 || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v15 + 232)) )
    {
      v19 = *(_DWORD *)(v15 + 176);
      if ( ((*((_DWORD *)a3 + 36) ^ v19) & 0x410) != 0 )
      {
        v20 = -1073741566;
        if ( v19 )
          v20 = *(_DWORD *)(v15 + 176);
        v21 = "CCORC";
        if ( !v19 )
          v21 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32036, v21, v20);
        if ( NtfsStatusDebugFlags )
        {
          v14 = 3243301;
          goto LABEL_22;
        }
      }
      else
      {
        if ( (*a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *((_DWORD *)a3 + 1), 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xA8uLL, 0x31667854u);
          P = PoolWithTag;
          v23 = *((_DWORD *)a3 + 16);
          if ( v23 > 0xA8 )
            v23 = 168;
          memmove(PoolWithTag, a3, v23);
          v63.Buffer = PoolWithTag;
          v63.ByteLength = 168;
          v24 = 2 * *((unsigned __int16 *)a3 + 44);
          v25 = 1;
          if ( (unsigned int)(v24 + 168) > 0xA8 )
          {
            v64 = a3 + 168;
            v65 = v24;
            v25 = 2;
          }
          *(_WORD *)P = 65;
          TxfTransWriteLogArray(a2, &v63, v25, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
        }
        if ( (*a3 & 1) != 0 )
          ullOffset = plsn1->ullOffset;
        else
          ullOffset = *(_QWORD *)(a2 + 296);
        v58 = ullOffset;
        v27 = *(_QWORD *)(v15 + 152);
        v28 = *(_DWORD *)(v15 + 176);
        *(_OWORD *)(v15 + 128) = *((_OWORD *)a3 + 6);
        *(_OWORD *)(v15 + 144) = *((_OWORD *)a3 + 7);
        *(_OWORD *)(v15 + 160) = *((_OWORD *)a3 + 8);
        *(_QWORD *)(v15 + 176) = *((_QWORD *)a3 + 18);
        *(_QWORD *)(v15 + 152) = v27;
        *(_DWORD *)(v15 + 176) &= 0xFFFFB1EF;
        *(_DWORD *)(v15 + 176) |= v28 & 0x4E10;
        Src = *(_OWORD *)(v15 + 128);
        v68 = *(_OWORD *)(v15 + 144);
        v69 = *(_OWORD *)(v15 + 160);
        v70 = *(_QWORD *)(v15 + 176);
        NtfsUpdateStandardInformation(a1, v15, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v29 = *(_DWORD *)(v15 + 8);
        if ( v29 != 5 && *(_DWORD *)(*(_QWORD *)(v15 + 312) + 88LL) != v29 )
        {
          v33 = NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v66);
          if ( !v33 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3243457, v32, (_DWORD *)(v15 + 8), v15, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA100317DC1LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x317DC1u);
            NtfsRaiseStatusInternal(a1, -1073741566, v15 + 8, v55, 3243457LL);
          }
          v34 = (__int64 *)(v66[0] + *(unsigned __int16 *)(v66[0] + 20LL));
          v59 = v34;
          while ( v33 )
          {
            if ( !v7 )
            {
              v35 = *(_DWORD *)(v15 + 8);
              if ( v35 == 5 || *(_DWORD *)(*(_QWORD *)(v15 + 312) + 88LL) == v35 )
                v37 = *(volatile signed __int32 **)(*(_QWORD *)(v15 + 96) + 6328LL);
              else
                v37 = *(volatile signed __int32 **)(v15 + 312);
              v7 = NtfsCreateFcb(a1, *(_QWORD *)(v15 + 96), v37, *v34, 66, &v53);
              v60 = v7;
              *(_QWORD *)v54 = NtfsCreateScb(a1, v7, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v61 = *(_QWORD *)v54;
            }
            NtfsUpdateFileNameInIndex(a1, *(__int64 *)v54, (__int64)v34, &Src, v15 + 8, 0, 0LL);
            HIWORD(v38) = HIWORD(v49);
            LOWORD(v38) = v49 + 1;
            v49 = v38;
            if ( v66[5] )
            {
              LODWORD(v47) = 0;
              v39 = NtfsLookupExternalAttribute(a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, v47, (__int64)v66);
            }
            else
            {
              v39 = NtfsLookupInFileRecord(a1, v15, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v66);
            }
            v33 = v39;
            if ( v39 )
            {
              v34 = (__int64 *)(v66[0] + *(unsigned __int16 *)(v66[0] + 20LL));
              v59 = v34;
              if ( !v7 || *(_DWORD *)v34 == *(_DWORD *)(v7 + 8) )
              {
                if ( (unsigned __int16)v49 >= 4u )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  v49 = 0;
                }
              }
              else
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseFcbEx(a1, v7, 0);
                v7 = 0LL;
                v60 = 0LL;
                *(_QWORD *)v54 = 0LL;
                v61 = 0LL;
              }
            }
          }
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v15,
            v31,
            v32,
            v46,
            0,
            ((*(_DWORD *)(v15 + 4) >> 20) & 1) == 0,
            &v58,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          v40 = *(_QWORD *)(v15 + 320);
          if ( v40 && (*((_DWORD *)a3 + 38) & 2) != 0 && (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v40 + 136), 1u);
            v50 = *(_QWORD *)(v15 + 320);
            v41 = *(_QWORD *)(v50 + 48);
            if ( v41 )
              *(_QWORD *)(v41 + 40) = *((_QWORD *)a3 + 20);
            v42 = *(_QWORD *)(v15 + 320);
            v43 = *(_DWORD *)(v42 + 4);
            if ( (*((_DWORD *)a3 + 38) & 1) != 0 )
              v44 = v43 | 0x8000;
            else
              v44 = v43 & 0xFFFF7FFF;
            *(_DWORD *)(v42 + 4) = v44;
          }
        }
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31914, "Status", v8);
    if ( v8 == -1073741801
      || (v9 = (unsigned int)(v8 + 1073741697), (unsigned int)v9 <= 0x22) && (v10 = 0x408000001LL, _bittest64(&v10, v9)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v8 == -1072037845
           || v8 == -1073741202
           || v8 == -1073741435
           || v8 == -1073741496
           || (v11 = (unsigned int)(v8 + 1073741667), (unsigned int)v11 <= 0x23)
           && (v12 = 0x800000041LL, _bittest64(&v12, v11))
           || (unsigned int)(v8 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v8 + 1073741811))
           || v8 == -2147483626
           || v8 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
    {
      v14 = 3243179;
LABEL_22:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v14);
    }
  }
  v45 = v50;
  if ( v50 )
    ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
  if ( v48 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v51 + 184));
  NtfsCleanupAttributeContext(v45, v66);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
