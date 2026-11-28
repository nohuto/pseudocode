/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C01194C8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00297E8 (NtfsFreeMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C0048758 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0ppdii_EtwWriteTransfer @ 0x1C004B3DC (McTemplateU0ppdii_EtwWriteTransfer.c)
 *     McTemplateU0ppiid_EtwWriteTransfer @ 0x1C004B554 (McTemplateU0ppiid_EtwWriteTransfer.c)
 *     McTemplateU0piq_EtwWriteTransfer @ 0x1C0053B10 (McTemplateU0piq_EtwWriteTransfer.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0056F94 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsGetDeallocatedClusters @ 0x1C011A768 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C01405F0 (NtfsAddCachedRun.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0265364 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C0265D60 (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C02A0694 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C02A0C34 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02A0CCC (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C02A1450 (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C02A1494 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(_DWORD *a1, __int64 a2, __int64 *a3, unsigned __int8 a4)
{
  __int64 v5; // rsi
  int *PoolWithTag; // r13
  _QWORD *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // r8
  const EVENT_DESCRIPTOR *v11; // rdx
  char *v12; // r15
  char *v13; // r14
  int v14; // edx
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rcx
  ULONG v17; // eax
  LONGLONG v18; // r14
  int v19; // eax
  __int64 v20; // rcx
  int appended; // eax
  int v22; // eax
  __int64 v23; // rcx
  const EVENT_DESCRIPTOR *v24; // rdx
  __int64 v25; // rcx
  ULONG v26; // r14d
  size_t v27; // r8
  __int64 v28; // rcx
  int v29; // r14d
  bool v30; // r13
  ULONG FirstRunClear; // eax
  ULONG NextForwardRunClear; // r14d
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  char v35; // r10
  unsigned int v36; // r8d
  void ***v37; // r13
  ULONG v38; // r14d
  BASE_MCB *v39; // r13
  LONGLONG v40; // rax
  LONGLONG v41; // rdx
  signed __int64 v42; // rcx
  signed __int64 v43; // rax
  signed __int64 v44; // rdx
  signed __int64 v45; // rax
  signed __int64 v46; // rdx
  __int64 v47; // rdx
  signed __int64 v48; // rcx
  signed __int64 v49; // rax
  signed __int64 v50; // rdx
  signed __int64 v51; // rax
  signed __int64 v52; // rdx
  _QWORD *v53; // rcx
  void **v54; // rax
  PLONGLONG SectorCount; // [rsp+20h] [rbp-1C8h]
  PLONGLONG SectorCounta; // [rsp+20h] [rbp-1C8h]
  __int64 v57; // [rsp+30h] [rbp-1B8h]
  char v58; // [rsp+50h] [rbp-198h]
  char v59; // [rsp+51h] [rbp-197h]
  char v60; // [rsp+52h] [rbp-196h] BYREF
  char v61; // [rsp+53h] [rbp-195h]
  char v62; // [rsp+54h] [rbp-194h]
  char v63; // [rsp+55h] [rbp-193h]
  ULONG StartingIndex; // [rsp+58h] [rbp-190h] BYREF
  unsigned int v65; // [rsp+5Ch] [rbp-18Ch]
  LONGLONG v66; // [rsp+60h] [rbp-188h] BYREF
  bool v67; // [rsp+68h] [rbp-180h]
  int v68; // [rsp+6Ch] [rbp-17Ch]
  LONGLONG Lbn; // [rsp+70h] [rbp-178h] BYREF
  char *v70; // [rsp+78h] [rbp-170h]
  LONGLONG v71; // [rsp+80h] [rbp-168h] BYREF
  unsigned int v72; // [rsp+88h] [rbp-160h]
  ULONG v73; // [rsp+8Ch] [rbp-15Ch]
  int v74; // [rsp+90h] [rbp-158h] BYREF
  PVOID P; // [rsp+98h] [rbp-150h]
  PVOID Entry[3]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v77; // [rsp+B8h] [rbp-130h] BYREF
  __int128 v78; // [rsp+C8h] [rbp-120h] BYREF
  int v79; // [rsp+DCh] [rbp-10Ch]
  signed __int64 v80; // [rsp+E0h] [rbp-108h]
  signed __int64 v81; // [rsp+E8h] [rbp-100h]
  int v82; // [rsp+F0h] [rbp-F8h]
  LONGLONG v83; // [rsp+F8h] [rbp-F0h] BYREF
  LONGLONG v84; // [rsp+100h] [rbp-E8h] BYREF
  signed __int64 v85; // [rsp+108h] [rbp-E0h]
  signed __int64 v86; // [rsp+110h] [rbp-D8h]
  signed __int64 v87; // [rsp+118h] [rbp-D0h]
  signed __int64 v88; // [rsp+120h] [rbp-C8h]
  char *v89; // [rsp+128h] [rbp-C0h]
  __int64 *v90; // [rsp+130h] [rbp-B8h]
  LONGLONG Vbn; // [rsp+138h] [rbp-B0h] BYREF
  LONGLONG v92; // [rsp+140h] [rbp-A8h]
  __int64 *v93; // [rsp+148h] [rbp-A0h]
  _RTL_BITMAP BitMapHeader; // [rsp+150h] [rbp-98h] BYREF
  __int128 *v95; // [rsp+160h] [rbp-88h] BYREF
  __int64 v96; // [rsp+168h] [rbp-80h]
  unsigned __int64 v97; // [rsp+170h] [rbp-78h]
  ULONG v98; // [rsp+178h] [rbp-70h]
  PLONGLONG v99; // [rsp+180h] [rbp-68h]
  __int128 v100; // [rsp+198h] [rbp-50h] BYREF

  v90 = a3;
  v5 = (__int64)a1;
  Entry[2] = a1;
  Entry[1] = (PVOID)a2;
  v93 = a3;
  v72 = 0;
  PoolWithTag = 0LL;
  P = 0LL;
  v74 = 0;
  v59 = 0;
  v78 = 0LL;
  v77 = 0LL;
  v61 = 0;
  v62 = 0;
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
  {
    McTemplateU0piq_EtwWriteTransfer((__int64)a1, a2, a2, *a3, a4);
  }
  v7 = (_QWORD *)(a2 + 1608);
  if ( (_QWORD *)*v7 == v7 || (v8 = *(_QWORD *)(a2 + 72)) == 0 )
  {
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    {
      v11 = (const EVENT_DESCRIPTOR *)&logsup_c7175;
      goto LABEL_218;
    }
    return;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)v5, v8, 0);
  v58 = *(_BYTE *)(a2 + 5585);
  v63 = v58;
  if ( (_QWORD *)*v7 == v7 )
  {
    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    {
      v11 = (const EVENT_DESCRIPTOR *)&logsup_c7195;
LABEL_218:
      McTemplateU0p_EtwWriteTransfer((__int64)a1, v11, a2);
      return;
    }
    return;
  }
  v12 = *(char **)(a2 + 1616);
  v70 = v12;
  while ( 1 )
  {
LABEL_13:
    v13 = (char *)(a2 + 1608);
    if ( *(char **)v13 == v13 )
      goto LABEL_203;
    if ( v59 )
      goto LABEL_205;
    v14 = *((_DWORD *)v12 + 14);
    if ( (v14 & 1) == 0 && (v14 & 0x30) == 0 )
    {
      v9 = *((_QWORD *)v12 + 5);
      if ( !v9 || (v10 = v90, *v90 <= v9) )
      {
        if ( !a4 )
          goto LABEL_203;
      }
    }
    if ( (*((_DWORD *)v12 + 14) & 1) == 0 )
      break;
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v9, &logsup_c7247, a2, *((_QWORD *)v12 + 6));
    }
    v12 = (char *)*((_QWORD *)v12 + 1);
    v70 = v12;
    if ( v12 == v13 )
    {
      if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
      {
        v15 = (const EVENT_DESCRIPTOR *)&logsup_c7262;
        goto LABEL_30;
      }
      goto LABEL_203;
    }
  }
  if ( v12 != v13 )
  {
    v65 = 0;
    v60 = 0;
    Entry[0] = 0LL;
    v73 = 0;
    Vbn = 0LL;
    Lbn = 0LL;
    v66 = 0LL;
    v16 = *((_QWORD *)v12 + 6);
    if ( v16 <= 0 )
      goto LABEL_152;
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    {
      LODWORD(v57) = v14;
      McTemplateU0ppiid_EtwWriteTransfer(v16, &logsup_c7316, a2, v12, v16, *((_QWORD *)v12 + 5), v57);
    }
    v17 = 0;
LABEL_43:
    v73 = v17;
    if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v12 + 16), v17, &Vbn, &Lbn, &v66) )
    {
LABEL_149:
      v35 = v58;
      goto LABEL_150;
    }
    v18 = Lbn;
    if ( Vbn != Lbn )
      goto LABEL_148;
    v92 = v66;
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
    {
      LODWORD(SectorCount) = v73;
      McTemplateU0ppdii_EtwWriteTransfer(v16, &logsup_c7339, a2, v12, SectorCount, Lbn, v66);
    }
    if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (*((_DWORD *)v12 + 14) & 0x10) == 0 )
    {
      if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v16, &logsup_c7362);
      }
      *((_QWORD *)&v78 + 1) = &v78;
      *(_QWORD *)&v78 = &v78;
      v61 = 1;
      *((_QWORD *)&v77 + 1) = &v77;
      *(_QWORD *)&v77 = &v77;
      v62 = 1;
      v19 = FsLibGroupSubExtentsByDanglingMdl(
              *(_QWORD *)(a2 + 224),
              Lbn,
              v66,
              *(_DWORD *)(a2 + 356),
              (__int64)&v78,
              (__int64)&v77,
              0LL);
      v79 = v19;
      if ( v19 < 0 )
      {
        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000000LL) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(v20, &logsup_c7387, v19);
        }
        FsLibUninitializeExtentList(&v77);
        *((_QWORD *)&v77 + 1) = &v77;
        *(_QWORD *)&v77 = &v77;
        FsLibUninitializeExtentList(&v78);
        *((_QWORD *)&v78 + 1) = &v78;
        *(_QWORD *)&v78 = &v78;
        appended = FsLibAppendExtent(&v78, Lbn, v66);
        v79 = appended;
        if ( appended < 0 )
        {
          if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000000LL) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v16, &logsup_c7405, appended);
          }
          goto LABEL_65;
        }
      }
      v66 = 0LL;
      if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v77) )
      {
        v97 = 0LL;
        v95 = &v77;
        v96 = 0LL;
        FsLibGetNextExtent(&v95, &Lbn, &v66);
        if ( v96 && v97 < *(unsigned int *)(v96 + 16) )
          *(_QWORD *)(v96 + 16 * (v97 + 2)) = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v77) )
        {
          v22 = NtfsAddToMatchingDeallocatedClusters(v5, a2, (unsigned int)&v77, (_DWORD)v12, 0, 16);
          v79 = v22;
          if ( v22 < 0 )
          {
            if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000000LL) != 0 )
            {
              v24 = (const EVENT_DESCRIPTOR *)&logsup_c7464;
              goto LABEL_76;
            }
            goto LABEL_77;
          }
        }
      }
      if ( (unsigned __int8)FsLibIsExtentListEmpty(&v78) )
      {
        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v25, &logsup_c7538);
        }
      }
      else
      {
        if ( (*((_DWORD *)v12 + 14) & 0x20) == 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8856));
          v12 = v70;
          PoolWithTag = (int *)P;
        }
        v22 = NtfsAddToMatchingDeallocatedClusters(v5, a2, (unsigned int)&v78, (_DWORD)v12, 1, 32);
        v79 = v22;
        if ( v22 < 0 )
        {
          if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000000LL) != 0 )
          {
            v24 = (const EVENT_DESCRIPTOR *)&logsup_c7515;
LABEL_76:
            McTemplateU0q_EtwWriteTransfer(v23, v24, v22);
          }
LABEL_77:
          NtfsRemoveExtentFromClustersVerifiedForDangling(v23, a2, v12, v18, v92);
LABEL_65:
          v59 = 1;
          goto LABEL_152;
        }
      }
      FsLibUninitializeExtentList(&v78);
      v61 = 0;
      FsLibUninitializeExtentList(&v77);
      v62 = 0;
    }
    if ( (*(_DWORD *)(a2 + 5588) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v66 - 1) > 0xFFFFFFFE )
      goto LABEL_142;
    v100 = 0LL;
    v26 = 4 * ((8 * (unsigned int)((unsigned __int64)v66 >> 3) + 39) >> 5);
    v98 = v26;
    LODWORD(v100) = *(_DWORD *)(a2 + 356);
    DWORD1(v100) = v66;
    *((_QWORD *)&v100 + 1) = Lbn;
    if ( PoolWithTag )
    {
      if ( v72 >= v26 )
      {
LABEL_101:
        if ( !PoolWithTag )
          goto LABEL_142;
        v82 = 0;
        v27 = v72;
        if ( v72 <= 4 )
          v27 = 4LL;
        memset(PoolWithTag, 0, v27);
        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          LODWORD(SectorCount) = v66;
          McTemplateU0ppd_EtwWriteTransfer(v28, &logsup_c7641, a2, Lbn, SectorCount);
        }
        v29 = NtfsDeviceIoControl(v5, *(_DEVICE_OBJECT **)(a2 + 224), 0x564052u, 0, &v100, 0x10u, PoolWithTag, v26, 0LL);
        v82 = v29;
        if ( v29 < 0 )
        {
          if ( v29 != -1073741808
            && v29 != -1073741822
            && (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(1LL, &logsup_c7816, a2, v29);
          }
          *(_DWORD *)(a2 + 5588) &= ~1u;
LABEL_142:
          v35 = v58;
          goto LABEL_143;
        }
        *(&BitMapHeader.SizeOfBitMap + 1) = 0;
        StartingIndex = 0;
        v30 = 0;
        v67 = 0;
        v60 = 0;
        BitMapHeader.SizeOfBitMap = v66;
        BitMapHeader.Buffer = (PULONG)P;
        FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
        NextForwardRunClear = FirstRunClear;
        if ( !v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
        {
          v16 = Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits;
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          {
            LODWORD(SectorCounta) = FirstRunClear;
            McTemplateU0ppd_EtwWriteTransfer(
              Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits,
              &logsup_c7697,
              a2,
              Lbn + StartingIndex,
              SectorCounta);
          }
        }
        v33 = v66;
        v34 = StartingIndex;
        v35 = v58;
        while ( 1 )
        {
          if ( !NextForwardRunClear )
          {
LABEL_130:
            v66 = 0LL;
            if ( !v35 )
            {
              if ( v60 )
                goto LABEL_150;
LABEL_143:
              if ( !v66 )
                goto LABEL_147;
              if ( !v35 )
              {
                NtfsSendUnusedClustersHint((_QWORD *)v5, Lbn, v66, Entry, &v60);
                goto LABEL_147;
              }
              if ( !(unsigned __int8)NtfsAddCachedRun(v5, a2, Lbn, v66, 2) )
                goto LABEL_149;
LABEL_147:
              ++v65;
              PoolWithTag = (int *)P;
LABEL_148:
              v17 = v73 + 1;
              goto LABEL_43;
            }
            if ( !v30 )
              goto LABEL_143;
LABEL_150:
            if ( !v35 )
              NtfsSendUnusedClustersHint((_QWORD *)v5, 0LL, 0, Entry, &v60);
LABEL_152:
            v37 = (void ***)(v12 + 8);
            v89 = (char *)*((_QWORD *)v12 + 1);
            if ( Entry[0] )
            {
              if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(v16, &logsup_c7900, a2, Entry[0]);
              }
              NtfsFreeMarkUnusedContext(Entry[0]);
              Entry[0] = 0LL;
            }
            if ( v61 )
            {
              FsLibUninitializeExtentList(&v78);
              v61 = 0;
            }
            if ( v62 )
            {
              FsLibUninitializeExtentList(&v77);
              v62 = 0;
            }
            if ( v59 )
            {
              v83 = 0LL;
              v84 = 0LL;
              v71 = 0LL;
              v38 = 0;
              v68 = 0;
              v39 = (BASE_MCB *)(v12 + 16);
              do
              {
                FsRtlGetNextBaseMcbEntry(v39, v38, &v83, &v84, &v71);
                if ( v83 == v84 )
                {
                  FsRtlRemoveBaseMcbEntry(v39, v83, v71);
                  v40 = v71;
                  *(_QWORD *)(a2 + 312) -= v71;
                  *((_QWORD *)v12 + 6) -= v40;
                  if ( (*((_DWORD *)v12 + 14) & 0x20) != 0 )
                  {
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    v41 = *(_QWORD *)(a2 + 328) - v71;
                    *(_QWORD *)(a2 + 328) = v41;
                    if ( v41 < *(_QWORD *)(a2 + 8376) )
                      *(_QWORD *)(a2 + 8376) = v41;
                    v42 = *(_QWORD *)(a2 + 304) - (v41 >> 8) - *(_QWORD *)(a2 + 6432) - v41;
                    if ( v42 <= 0 )
                      v42 = 0LL;
                    v86 = v42;
                    do
                    {
                      v43 = *(_QWORD *)(a2 + 8408);
                      v80 = v43;
                      v44 = v43;
                      v85 = v43;
                      if ( v42 < v43 )
                      {
                        v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v42, v43);
                        v43 = v80;
                        v42 = v86;
                      }
                    }
                    while ( v44 != v43 );
                    do
                    {
                      v45 = *(_QWORD *)(a2 + 8416);
                      v80 = v45;
                      v46 = v45;
                      v85 = v45;
                      if ( v42 > v45 )
                      {
                        v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v42, v45);
                        v85 = v46;
                        v45 = v80;
                        v42 = v86;
                      }
                    }
                    while ( v46 != v45 );
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    v12 = v70;
                  }
                  v9 = --v65;
                  v38 = 1;
                  v68 = 1;
                }
                else
                {
                  v68 = ++v38;
                  v9 = v65;
                }
              }
              while ( (int)v9 > 0 );
            }
            else
            {
              *(_QWORD *)(a2 + 312) -= *((_QWORD *)v12 + 6);
              if ( (*((_DWORD *)v12 + 14) & 0x20) != 0 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v99 = (PLONGLONG)*((_QWORD *)v12 + 6);
                v47 = *(_QWORD *)(a2 + 328) - (_QWORD)v99;
                *(_QWORD *)(a2 + 328) = v47;
                if ( v47 < *(_QWORD *)(a2 + 8376) )
                  *(_QWORD *)(a2 + 8376) = v47;
                v48 = *(_QWORD *)(a2 + 304) - (v47 >> 8) - *(_QWORD *)(a2 + 6432) - v47;
                if ( v48 <= 0 )
                  v48 = 0LL;
                v88 = v48;
                do
                {
                  v49 = *(_QWORD *)(a2 + 8408);
                  v81 = v49;
                  v50 = v49;
                  v87 = v49;
                  if ( v48 < v49 )
                  {
                    v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v48, v49);
                    v49 = v81;
                    v48 = v88;
                  }
                }
                while ( v50 != v49 );
                do
                {
                  v51 = *(_QWORD *)(a2 + 8416);
                  v81 = v51;
                  v52 = v51;
                  v87 = v51;
                  if ( v48 > v51 )
                  {
                    v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v48, v51);
                    v87 = v52;
                    v51 = v81;
                    v48 = v88;
                  }
                }
                while ( v52 != v51 );
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v12 = v70;
              }
              v53 = *(_QWORD **)v12;
              v54 = *v37;
              if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 || *v54 != v12 )
                __fastfail(3u);
              *v54 = v53;
              v53[1] = v54;
              if ( v12 == (char *)(a2 + 1624) || v12 == (char *)(a2 + 1688) )
              {
                *(_QWORD *)v12 = 0LL;
                FsRtlResetBaseMcb((PBASE_MCB)(v12 + 16));
              }
              else
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 16));
                ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v12);
              }
            }
            v12 = v89;
            v70 = v89;
            PoolWithTag = (int *)P;
            goto LABEL_13;
          }
          v36 = NextForwardRunClear;
          v16 = (unsigned int)v34 + NextForwardRunClear;
          if ( v16 > v33 )
          {
            if ( (unsigned int)v34 >= v33 )
              goto LABEL_130;
            v36 = v33 - v34;
          }
          if ( !v35 )
            break;
          if ( !v30 )
          {
            v30 = (unsigned __int8)NtfsAddCachedRun(v5, a2, (int)Lbn + (int)v34, v36, 2) == 0;
            v67 = v30;
            goto LABEL_122;
          }
LABEL_123:
          v34 = NextForwardRunClear + (unsigned int)v34;
          StartingIndex = v34;
          if ( (unsigned int)v34 >= v33 )
          {
            NextForwardRunClear = 0;
          }
          else
          {
            NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v34, &StartingIndex);
            v33 = v66;
            v34 = StartingIndex;
            v35 = v58;
          }
          if ( v35 )
          {
            if ( v30 )
              goto LABEL_130;
          }
          else if ( v60 )
          {
            goto LABEL_130;
          }
        }
        NtfsSendUnusedClustersHint((_QWORD *)v5, Lbn + v34, v36, Entry, &v60);
LABEL_122:
        v35 = v58;
        LODWORD(v34) = StartingIndex;
        v33 = v66;
        goto LABEL_123;
      }
      if ( PoolWithTag != &v74 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        P = 0LL;
      }
    }
    v72 = v26;
    if ( v26 > 4 )
    {
      PoolWithTag = (int *)ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x4C46744Eu);
      P = PoolWithTag;
    }
    else
    {
      PoolWithTag = &v74;
      P = &v74;
    }
    goto LABEL_101;
  }
  if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
  {
    v15 = (const EVENT_DESCRIPTOR *)&logsup_c7277;
LABEL_30:
    McTemplateU0p_EtwWriteTransfer(v9, v15, a2);
  }
LABEL_203:
  if ( !v59 )
  {
    LOBYTE(v10) = 1;
    NtfsGetDeallocatedClusters(v5, a2, v10);
  }
LABEL_205:
  if ( (*(_DWORD *)(v5 + 16) & 0x200) != 0 && (*(_DWORD *)(a2 + 5588) & 6) == 2 )
  {
    NtfsPostSpecial(v5, *(_QWORD *)(v5 + 96), (unsigned int)NtfsBackgroundBitmapScanWorker, 0, 32);
    *(_DWORD *)(a2 + 5588) |= 4u;
  }
  NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  a1 = P;
  if ( P && P != &v74 )
    ExFreePoolWithTag(P, 0);
  if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
  {
    v11 = (const EVENT_DESCRIPTOR *)&logsup_c8125;
    goto LABEL_218;
  }
}
