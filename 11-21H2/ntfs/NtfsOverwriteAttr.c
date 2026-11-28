/*
 * XREFs of NtfsOverwriteAttr @ 0x1C01482D8
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockSystemFilePages @ 0x1C001EBA4 (NtfsUnlockSystemFilePages.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddi_EtwWriteTransfer @ 0x1C0049ADC (McTemplateU0ppwwpiddi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D37E4 (TxfUseCurrentFileInfo.c)
 *     NtfsOpenAttributeCheck @ 0x1C00D7B00 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00DA820 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsBreakBatchOplock @ 0x1C0128EF0 (NtfsBreakBatchOplock.c)
 *     NtfsAddEa @ 0x1C01465B4 (NtfsAddEa.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C026C1B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *a1,
        _IRP *Irp,
        __int64 a3,
        char a4,
        int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  _IRP *v9; // r14
  int v11; // ebx
  __int64 v12; // rdi
  char v13; // dl
  __int64 result; // rax
  __int64 v15; // r9
  int v16; // eax
  __int16 v17; // dx
  __int16 v18; // r8
  __int16 v19; // ax
  __int64 v20; // r8
  __int64 v21; // r12
  int v22; // r14d
  int v23; // r10d
  int v24; // ebx
  int v25; // edx
  int v26; // ebx
  int v27; // ecx
  int v28; // r11d
  unsigned __int16 v29; // cx
  unsigned int v30; // r8d
  __int64 v31; // rax
  unsigned __int16 v32; // cx
  int v33; // ecx
  int v34; // r8d
  __int64 v35; // rdx
  int v36; // eax
  int v37; // ebx
  __int64 v38; // rcx
  signed int v39; // r14d
  int v40; // eax
  unsigned __int64 v41; // rcx
  int v42; // eax
  int v43; // edx
  __int64 v44; // rax
  volatile signed __int32 *v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  _IRP *v50; // r12
  __int64 v51; // rdx
  __int64 *v52; // r12
  int v53; // r9d
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // r11
  unsigned int v57; // eax
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rcx
  int v61; // ebx
  int v62; // r14d
  int v63; // ebx
  PSLIST_ENTRY v64; // rax
  int v65; // edx
  int v66; // ebx
  PSLIST_ENTRY v67; // rax
  int v68; // edx
  int v69; // eax
  unsigned __int16 v70; // cx
  __int64 v71; // r8
  char v72; // dl
  PSLIST_ENTRY v73; // rax
  int v74; // edx
  PSLIST_ENTRY v75; // rax
  int v76; // edx
  PSLIST_ENTRY v77; // rax
  int v78; // edx
  PSLIST_ENTRY v79; // rax
  int v80; // edx
  int v81; // edx
  _QWORD *v82; // rbx
  int v83; // edx
  __int64 v84; // rax
  size_t v85; // [rsp+40h] [rbp-188h]
  char v86; // [rsp+80h] [rbp-148h]
  int v87; // [rsp+84h] [rbp-144h]
  int v88; // [rsp+84h] [rbp-144h]
  int v89; // [rsp+84h] [rbp-144h]
  int v90; // [rsp+8Ch] [rbp-13Ch]
  int v91; // [rsp+90h] [rbp-138h]
  volatile signed __int32 *v92; // [rsp+98h] [rbp-130h]
  __int64 v93; // [rsp+A0h] [rbp-128h] BYREF
  int v94; // [rsp+ACh] [rbp-11Ch] BYREF
  unsigned int v95; // [rsp+B0h] [rbp-118h] BYREF
  int v96; // [rsp+B4h] [rbp-114h]
  int v97; // [rsp+B8h] [rbp-110h]
  int v98; // [rsp+BCh] [rbp-10Ch] BYREF
  int v99; // [rsp+C0h] [rbp-108h] BYREF
  ULONG v100; // [rsp+C4h] [rbp-104h]
  BOOL v101; // [rsp+C8h] [rbp-100h]
  int *v102; // [rsp+D0h] [rbp-F8h]
  int v103; // [rsp+D8h] [rbp-F0h]
  int v104; // [rsp+DCh] [rbp-ECh]
  int v105; // [rsp+E0h] [rbp-E8h]
  _FILE_FULL_EA_INFORMATION *v106; // [rsp+E8h] [rbp-E0h]
  __int128 v107; // [rsp+F0h] [rbp-D8h]
  char v108[8]; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v109; // [rsp+108h] [rbp-C0h] BYREF
  __int64 v110; // [rsp+110h] [rbp-B8h]
  struct _KTHREAD *CurrentThread; // [rsp+118h] [rbp-B0h]
  _BYTE v112[96]; // [rsp+120h] [rbp-A8h] BYREF
  __int128 v113; // [rsp+180h] [rbp-48h]

  v9 = Irp;
  v90 = 0;
  v11 = 0;
  v93 = 0LL;
  v106 = 0LL;
  v100 = 0;
  v110 = *(_QWORD *)(a9 + 96);
  v12 = v110;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v110 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v110 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA37B3u);
    return 3221226650LL;
  }
  v15 = *(_QWORD *)(a9 + 184);
  v94 = 0;
  if ( !*(_QWORD *)(v110 + 320) || TxfUseCurrentFileInfo((__int64)a1, v110, 1, v15) )
  {
    v16 = *(_DWORD *)(v110 + 176);
    v94 = v16;
  }
  else
  {
    TxfGetTransFileInfo(v110, &v94, v108);
    LOWORD(v16) = v94;
  }
  if ( (v16 & 0x400) == 0 )
    goto LABEL_24;
  v17 = 0;
  v18 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != 0x30003300490024LL )
  {
    v19 = *(_WORD *)(a9 + 66);
    v17 = v18 + v19;
    if ( v19 )
    {
      v17 += 4;
      v9 = Irp;
    }
    else if ( v18 )
    {
      v17 += 2;
    }
  }
  result = NtfsGetReparsePointValue((__int64)a1, a9, (__int64)v9, v12, v17, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v20 = *(_QWORD *)(a9 + 176);
    v102 = (int *)(*(_QWORD *)(v20 + 8) + 16LL);
    v101 = (*v102 & 0x2000000) != 0;
    v21 = a9 + 104;
    result = NtfsBreakBatchOplock(a1, v9, v20, v12, a3, a6, a7, (_QWORD *)(a9 + 104));
    v22 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v91 = result;
      }
      else
      {
        v22 = 0;
        v91 = 0;
      }
      v23 = a8;
      if ( (a8 & 2) != 0 )
      {
        v24 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v25 = v24 & (NtfsEffectiveMode((__int64)Irp) != 0 ? 1708327 : 5902631);
        v26 = *(_DWORD *)(v12 + 176);
        v27 = v25 | 0x4000;
        if ( (v26 & 0x4000) == 0 )
          v27 = v25;
        v28 = v27 | 0x20000;
        if ( (v26 & 0x20000) == 0 )
          v28 = v27;
        if ( ((v26 & 2) != 0 && (v28 & 2) == 0 || (v26 & 4) != 0 && (v28 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( (!a1 || (a1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v29 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL) + 6LL);
            if ( v29 > 0x40u || (v29 & 1) != 0 )
              v29 = 0;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v29 >> 1, &create_c14446, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v30 = 669820;
LABEL_59:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v30);
          return 3221225506LL;
        }
        v31 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v31 + 16) & 0x200) != 0 && *((_QWORD *)Irp + 3) )
        {
          if ( (!a1 || (a1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v32 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL) + 6LL);
            if ( v32 > 0x40u || (v32 & 1) != 0 )
              v32 = 0;
            McTemplateU0ppwwpid_EtwWriteTransfer(v32 >> 1, &create_c14472, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v30 = 669845;
          goto LABEL_59;
        }
        v90 = v28;
        v11 = (*(_BYTE *)(v31 + 2) & 2) == 0 ? 0x110 : 0;
        v23 = a8;
      }
      else if ( *((_QWORD *)Irp + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA38A4u);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v11 |= 0x10000u;
        else
          v11 |= 2u;
      }
      v33 = *v102;
      if ( (v11 & *v102) != v11 )
      {
        v34 = v11 & ~v33;
        HIDWORD(v93) = v34;
        *v102 = v34 | v33;
        v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v35 + 12) & 4) != 0 )
          *(_DWORD *)(v35 + 20) |= v34;
      }
      v36 = NtfsCheckExistingFile((__int64)a1, a9, a3, a7 == 160, v23, 0);
      v37 = v36;
      if ( v36 < 0 || v36 == 871 )
        goto LABEL_229;
      v37 = NtfsOpenAttributeCheck(a1, Irp, a9, a3, 0, (int *)&v93);
      v87 = v37;
      if ( v37 == -1073741757 && **(_WORD **)v21 == 1797 )
      {
        v38 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v38 + 16) & 0x100) == 0 )
        {
          v39 = FsRtlOplockBreakH2(
                  *(_QWORD *)v21 + 88LL,
                  Irp,
                  128LL,
                  a1,
                  NtfsOplockComplete,
                  NtfsOplockPrePostIrp,
                  *(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL) + 20LL,
                  v38 + 26);
          if ( v39 == 259 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA3909u);
            v37 = 871;
            goto LABEL_229;
          }
          if ( v39 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v39 < 0xFFFFFFED
              && v39 != -1073741802
              && (unsigned int)(v39 + 2147483643) > 1
              && v39 != -1073741807
              && v39 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v39, 0xA390Du);
            }
            v37 = v39;
            v87 = v39;
          }
          goto LABEL_97;
        }
      }
      if ( v37 < 0 )
        goto LABEL_95;
      if ( v22 )
        goto LABEL_97;
      if ( !v37 || (v40 = 0, v37 == 264) )
LABEL_95:
        v40 = v37;
      v91 = v40;
LABEL_97:
      if ( v37 < 0 || v37 == 259 || v37 == 871 )
        goto LABEL_229;
      memset(v112, 0, 0x58uLL);
      v41 = 0LL;
      v86 = 0;
      v42 = v93;
      if ( (_DWORD)v93 == 1 )
        v42 = 3;
      LODWORD(v93) = v42;
      if ( HIDWORD(v93) )
      {
        v43 = ~HIDWORD(v93);
        if ( !v101 )
        {
          v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          *(_DWORD *)(v44 + 20) &= v43;
          v41 = 0LL;
        }
        *v102 &= v43;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v21 + 204LL), 1u);
      v45 = 0LL;
      while ( 1 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( v45 )
            v41 = *((_QWORD *)v45 + 20);
          else
            v41 = *(_QWORD *)(v12 + 64);
          while ( v41 != v12 + 64 )
          {
            v48 = *(_QWORD *)(v41 - 160 + 512);
            if ( !v48 || (*(_DWORD *)(v48 + 24) & 6) == 0 )
            {
              v92 = (volatile signed __int32 *)(v41 - 160);
              goto LABEL_126;
            }
            v41 = *(_QWORD *)v41;
          }
          v92 = 0LL;
LABEL_126:
          if ( !v92 )
            goto LABEL_127;
        }
        else
        {
          if ( v45 )
          {
            v92 = 0LL;
LABEL_127:
            if ( !v91 )
            {
              v49 = v87;
              if ( v87 && v87 != 264 )
                v49 = 0;
              v91 = v49;
            }
            v50 = Irp;
            if ( *((_QWORD *)Irp + 3) )
            {
              if ( !*(_QWORD *)(a9 + 184) )
              {
                v106 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
                v100 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
                goto LABEL_135;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xA39E3u);
              v88 = -1073741745;
LABEL_221:
              if ( v86 )
                NtfsCleanupAttributeContext(v41, v112);
              NtfsDecrementScbCloseCount(*(_WORD **)(a9 + 104));
              if ( v92 )
                NtfsDecrementScbCloseCount(v92);
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
              v37 = v88;
              if ( v88 >= 0 )
              {
                *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
                v82 = *(_QWORD **)(a9 + 104);
                if ( NtfsUnlockSystemFilePages((__int64)a1, v82, 0, 2) )
                  ClearFlagInterlocked((_DWORD *)(v82[23] + 24LL), 4096);
                CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v82[35] + 16LL), 0LL, 0, 0);
                v37 = v91;
                *((_QWORD *)v50 + 7) = a4 != 0 ? 0 : 3;
              }
LABEL_229:
              if ( HIDWORD(v93) )
              {
                v83 = ~HIDWORD(v93);
                if ( !v101 )
                {
                  v84 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
                  *(_DWORD *)(v84 + 20) &= v83;
                }
                *v102 &= v83;
              }
              return (unsigned int)v37;
            }
LABEL_135:
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v51 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v51 + 192) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute((__int64)a1, v51, 0LL);
              }
            }
            v52 = (__int64 *)(a9 + 104);
            v88 = TxfOpenFileProcessing(
                    (__int64)a1,
                    v12,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    0LL);
            if ( !v88 )
            {
              if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                memset(v112, 0, 0x58uLL);
                v86 = 1;
                LODWORD(v85) = 0;
                if ( !NtfsLookupInFileRecord(
                        (__int64)a1,
                        *(_QWORD *)(*v52 + 176),
                        (_DWORD *)(*(_QWORD *)(*v52 + 176) + 8LL),
                        *(_DWORD *)(*v52 + 248),
                        (PCUNICODE_STRING)(*v52 + 256),
                        0LL,
                        0,
                        0LL,
                        v85,
                        (__int64)v112)
                  && (*(_DWORD *)(*v52 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)a1,
                    2,
                    670238,
                    v53,
                    *(_QWORD *)(*v52 + 176) + 8LL,
                    *(_QWORD *)(*v52 + 176),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3A1ELL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA3A1Eu);
                  NtfsRaiseStatusInternal(
                    (__int64)a1,
                    -1073741566,
                    *(_QWORD *)(*v52 + 176) + 8,
                    *(_QWORD *)(*v52 + 176),
                    670238LL);
                }
                TxfOverwriteAttribute((__int64)a1, *v52, v112, 0);
              }
              v54 = *(_DWORD *)(v12 + 176);
              v96 = v54;
              v105 = v54;
              v55 = *v52;
              if ( *(_DWORD *)(*v52 + 248) != 128
                || (*(_DWORD *)(v55 + 192) & 0x6000000) == 0 && *(_QWORD *)(v55 + 616) != -1LL )
              {
                v58 = *v52;
                if ( (v54 & 0x4000) != 0 && (*(_DWORD *)(v55 + 192) & 0x20) == 0 )
                {
                  NtfsUpdateScbFromAttribute((__int64)a1, v55, 0LL);
                  v58 = *(_QWORD *)(a9 + 104);
                }
                if ( _bittest16((const signed __int16 *)(v58 + 444), 0xEu) )
                {
                  if ( *(_DWORD *)(v58 + 248) == 128 )
                  {
                    if ( qword_1C00A42B8 )
                    {
                      v109 = 0LL;
                      v98 = 0;
                      if ( (int)qword_1C00A42B8(a1, v12, v58 + 256, &v98, &v109) >= 0 && (unsigned int)(v98 - 1) <= 1 )
                      {
                        if ( !qword_1C00A42C8 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0xA3A7Cu);
                          NtfsRaiseStatusInternal((__int64)a1, -1073741808, 0, 0, 670332LL);
                        }
                        v89 = qword_1C00A42C8(a1, v12);
                        if ( v89 < 0 )
                        {
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)v89 < 0xFFFFFFED
                            && v89 != -1073741802
                            && (unsigned int)(v89 + 2147483643) > 1
                            && v89 != -1073741807
                            && v89 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal((__int64)a1, v89, 0xA3A74u);
                          }
                          NtfsRaiseStatusInternal((__int64)a1, v89, 0, 0, 670324LL);
                        }
                      }
                    }
                  }
                }
                v104 = a8 & 2;
                if ( (a8 & 2) != 0 )
                {
                  v59 = *(_QWORD *)(a9 + 184);
                  v95 = 0;
                  v99 = 0;
                  if ( !*(_QWORD *)(v12 + 320) || TxfUseCurrentFileInfo((__int64)a1, v12, 1, v59) )
                  {
                    v41 = *(unsigned int *)(v12 + 176);
                    v95 = *(_DWORD *)(v12 + 176);
                    v99 = *(_DWORD *)(v12 + 180);
                  }
                  else
                  {
                    TxfGetTransFileInfo(v12, &v95, &v99);
                    v41 = v95;
                  }
                  if ( (v41 & 0x400) != 0 )
                  {
                    if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 778LL) < 2u )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xA3AA0u);
                      v88 = -1073741156;
                      goto LABEL_220;
                    }
                    NtfsRemoveReparsePoint((int)a1, v12);
                  }
                  NtfsAddEa((__int64)a1, *(_QWORD *)(v12 + 96), v12, v106, v100, (__int64)Irp + 48);
                  v61 = *(_DWORD *)(v12 + 176);
                  v62 = v90;
                  if ( (v61 & 0x10000000) != 0 )
                    v62 = v90 | 0x10000000;
                  if ( (v61 & 0x20000000) != 0 )
                    v62 |= 0x20000000u;
                  v63 = v62 ^ v61;
                  if ( a4 )
                  {
                    v103 = v63;
                    if ( v63 )
                    {
                      v64 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                      v65 = v63 & ~(v63 & *((_DWORD *)&v64[2].Next + 3));
                      v60 = (unsigned int)v65 | *((_DWORD *)&v64[2].Next + 3);
                      *((_DWORD *)&v64[2].Next + 3) = v60;
                      *((_DWORD *)&v64[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v65;
                      HIDWORD(v64->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) = v62;
                    }
                  }
                  else
                  {
                    v66 = v62 & v63;
                    v103 = v66;
                    if ( v66 )
                    {
                      v67 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                      v68 = v66 & ~(v66 & *((_DWORD *)&v67[2].Next + 3));
                      v60 = (unsigned int)v68 | *((_DWORD *)&v67[2].Next + 3);
                      *((_DWORD *)&v67[2].Next + 3) = v60;
                      *((_DWORD *)&v67[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v68;
                      HIDWORD(v67->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) |= v62;
                    }
                  }
                  if ( v86 )
                  {
                    NtfsCleanupAttributeContext(v60, v112);
                    v86 = 0;
                  }
                  v69 = *(_DWORD *)(v12 + 176);
                  v70 = v96;
                  if ( (v69 & 1) != 0 )
                  {
                    v71 = *(_QWORD *)(a9 + 176);
                    v72 = *(_BYTE *)(v71 + 2);
                    if ( (v72 & 0x40) == 0 && (v96 & 1) == 0 )
                    {
                      *(_BYTE *)(v71 + 2) = v72 | 0x40;
                      v69 = *(_DWORD *)(v12 + 176);
                    }
                  }
                  if ( ((v70 ^ (unsigned __int16)v69) & 0x2000) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((int)a1, *v52, 0LL, 0LL, 0LL);
                  NtfsRemoveDataAttributes(
                    (__int64)a1,
                    a9,
                    v12,
                    a3,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a5,
                    *(_DWORD *)(a9 + 156));
                }
                NtfsReplaceAttribute((__int64)a1, *(_QWORD *)(a9 + 176), v12, *v52, a3, *((_QWORD *)Irp + 11));
                NtfsPostUsnChangeWithOverrideOption((int)a1, *v52, 0LL, *(_QWORD *)(*v52 + 32), 0LL);
                if ( v104 )
                {
                  if ( *(_BYTE *)(*v52 + 444) )
                  {
                    v73 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v74 = ~(unsigned __int16)*((_DWORD *)&v73[2].Next + 3) & 0x800;
                    *((_DWORD *)&v73[2].Next + 3) |= v74;
                    *((_DWORD *)&v73[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v74;
                    HIDWORD(v73->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x800u;
                  }
                  else
                  {
                    v75 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v76 = ~(unsigned __int16)*((_DWORD *)&v75[2].Next + 3) & 0x800;
                    *((_DWORD *)&v75[2].Next + 3) |= v76;
                    *((_DWORD *)&v75[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v76;
                    HIDWORD(v75->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x800u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  a1[4] |= 4u;
                  if ( *(__int16 *)(*v52 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining((int)a1, v12) )
                  {
                    v79 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v80 = ~*((_DWORD *)&v79[2].Next + 3) & 0x200;
                    *((_DWORD *)&v79[2].Next + 3) |= v80;
                    *((_DWORD *)&v79[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v80;
                    HIDWORD(v79->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x200u;
                  }
                  else
                  {
                    if ( (*(_DWORD *)(v12 + 176) & 0x200) != 0 )
                      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIB"
                                                                      "UTE_SPARSE_FILE )");
                    v77 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v78 = ~(unsigned __int16)*((_DWORD *)&v77[2].Next + 3) & 0x200;
                    *((_DWORD *)&v77[2].Next + 3) |= v78;
                    *((_DWORD *)&v77[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v78;
                    HIDWORD(v77->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x200u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  a1[4] |= 4u;
                  if ( ((*(_DWORD *)(v12 + 176) ^ v105) & 0xA00) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((int)a1, *v52, 0LL, 0LL, 0LL);
                }
                v81 = a8 | 8;
                if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
                  v81 = a8;
                v88 = NtfsOpenAttribute(
                        (__int64)a1,
                        *(_QWORD *)(a9 + 176),
                        *(_QWORD *)(v12 + 96),
                        a3,
                        v12,
                        a5,
                        (__int64)a6,
                        a7,
                        v93,
                        2,
                        0,
                        v81,
                        0LL,
                        (__int64 *)(a9 + 104),
                        a9,
                        (__int64 *)(a9 + 112));
                goto LABEL_220;
              }
              v41 = 0LL;
              if ( (!a1 || (a1[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
              {
                v56 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL);
                v57 = *(unsigned __int16 *)(v56 + 6);
                if ( v57 > 0x40 || (v57 & 1) != 0 )
                {
                  LOWORD(v57) = 0;
                  v97 = 0;
                }
                else
                {
                  v97 = *(unsigned __int16 *)(v56 + 6);
                }
                *(_QWORD *)&v107 = (unsigned __int16)v57;
                *((_QWORD *)&v107 + 1) = v56 + 32;
                v113 = v107;
                CurrentThread = KeGetCurrentThread();
                McTemplateU0ppwwpiddi_EtwWriteTransfer(*(_QWORD *)(v12 + 8), (unsigned __int16)v97 >> 1);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3A43u);
              v88 = -1073741790;
            }
LABEL_220:
            v50 = Irp;
            goto LABEL_221;
          }
          v92 = *(volatile signed __int32 **)(a9 + 104);
        }
        _InterlockedAdd(v92 + 51, 1u);
        v45 = v92;
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v92 + 35) + 16LL), &NtfsLarge0)
          || (v46 = *((_QWORD *)v92 + 64)) != 0
          && (a1[105] & 0x80008) == 0
          && (v47 = *(_QWORD *)(v46 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v47 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xA39B3u);
          v88 = -1073741245;
          goto LABEL_220;
        }
        NtfsDecrementScbCloseCount(v92);
      }
    }
  }
  return result;
}
