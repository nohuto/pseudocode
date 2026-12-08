/*
 * XREFs of NtfsFreeRecentlyDeallocated
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointVolume
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 * Callees:
 *     __security_check_cookie
 *     FsLibAppendExtent
 *     FsLibGetNextExtent
 *     FsLibGroupSubExtentsByDanglingMdl
 *     FsLibIsExtentListEmpty
 *     FsLibUninitializeExtentList
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0piq_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppdii_EtwWriteTransfer
 *     McTemplateU0ppiid_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddCachedRun
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsDeviceIoControl
 *     NtfsFreeMarkUnusedContext
 *     NtfsGetDeallocatedClusters
 *     NtfsLowResourcesExceptionFilter
 *     NtfsPostSpecial
 *     NtfsReleaseFcbEx
 *     NtfsRemoveExtentFromClustersVerifiedForDangling
 *     NtfsSendUnusedClustersHint
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsFreeRecentlyDeallocated(int *a1, __int64 a2, LONGLONG *a3, unsigned __int8 a4)
{
  int *v5; // rsi
  int *v6; // r12
  __int64 v7; // rdx
  LONGLONG v8; // rcx
  const EVENT_DESCRIPTOR *v9; // rdx
  __int64 v10; // r14
  int v11; // edx
  LONGLONG v12; // r15
  const EVENT_DESCRIPTOR *v13; // rdx
  __int64 *v14; // r12
  __int64 v15; // rcx
  ULONG v16; // r12d
  LONGLONG v17; // r13
  _DWORD *v18; // r12
  int v19; // eax
  __int64 v20; // rcx
  int appended; // eax
  int v22; // eax
  __int64 v23; // rcx
  const EVENT_DESCRIPTOR *v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // r15d
  int *PoolWithTag; // rax
  size_t v28; // r8
  __int64 v29; // rcx
  ULONG *v30; // r15
  int v31; // r9d
  bool v32; // r13
  ULONG FirstRunClear; // eax
  ULONG NextForwardRunClear; // r15d
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  char v37; // r12
  char v38; // r10
  unsigned int v39; // r8d
  __int64 **v40; // r15
  ULONG v41; // r15d
  _BASE_MCB *v42; // r12
  LONGLONG v43; // rdx
  signed __int64 v44; // rcx
  signed __int64 v45; // rax
  signed __int64 v46; // rdx
  signed __int64 v47; // rax
  signed __int64 v48; // rdx
  int v49; // eax
  __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int64 v53; // rdx
  signed __int64 v54; // rax
  signed __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 *v57; // rax
  PLONGLONG SectorCount; // [rsp+20h] [rbp-218h]
  PLONGLONG SectorCounta; // [rsp+20h] [rbp-218h]
  __int64 v60; // [rsp+30h] [rbp-208h]
  ULONG v61; // [rsp+38h] [rbp-200h]
  char v62; // [rsp+50h] [rbp-1E8h]
  char v63; // [rsp+51h] [rbp-1E7h]
  char v64; // [rsp+52h] [rbp-1E6h] BYREF
  char v65; // [rsp+53h] [rbp-1E5h]
  char v66; // [rsp+54h] [rbp-1E4h]
  char v67; // [rsp+55h] [rbp-1E3h]
  ULONG StartingIndex; // [rsp+58h] [rbp-1E0h] BYREF
  int v69; // [rsp+5Ch] [rbp-1DCh]
  LONGLONG v70; // [rsp+60h] [rbp-1D8h] BYREF
  bool v71; // [rsp+68h] [rbp-1D0h]
  int v72; // [rsp+6Ch] [rbp-1CCh]
  LONGLONG Lbn; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 v74; // [rsp+78h] [rbp-1C0h]
  LONGLONG v75; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v76; // [rsp+88h] [rbp-1B0h]
  ULONG v77; // [rsp+8Ch] [rbp-1ACh]
  int v78; // [rsp+90h] [rbp-1A8h] BYREF
  PVOID Entry[3]; // [rsp+98h] [rbp-1A0h] BYREF
  PVOID P; // [rsp+B0h] [rbp-188h]
  __int128 v81; // [rsp+B8h] [rbp-180h] BYREF
  __int128 v82; // [rsp+C8h] [rbp-170h] BYREF
  int v83; // [rsp+DCh] [rbp-15Ch]
  signed __int64 v84; // [rsp+E0h] [rbp-158h]
  signed __int64 v85; // [rsp+E8h] [rbp-150h]
  __int64 *v86; // [rsp+F0h] [rbp-148h]
  int v87; // [rsp+F8h] [rbp-140h]
  LONGLONG v88; // [rsp+100h] [rbp-138h] BYREF
  LONGLONG v89; // [rsp+108h] [rbp-130h] BYREF
  signed __int64 v90; // [rsp+110h] [rbp-128h]
  signed __int64 v91; // [rsp+118h] [rbp-120h]
  signed __int64 v92; // [rsp+120h] [rbp-118h]
  signed __int64 v93; // [rsp+128h] [rbp-110h]
  _DWORD *v94; // [rsp+130h] [rbp-108h]
  LONGLONG v95; // [rsp+138h] [rbp-100h]
  __int64 v96; // [rsp+140h] [rbp-F8h]
  LONGLONG *v97; // [rsp+148h] [rbp-F0h]
  int *v98; // [rsp+150h] [rbp-E8h]
  LONGLONG Vbn; // [rsp+160h] [rbp-D8h] BYREF
  int *v100; // [rsp+168h] [rbp-D0h]
  LONGLONG *v101; // [rsp+170h] [rbp-C8h]
  RTL_BITMAP BitMapHeader; // [rsp+178h] [rbp-C0h] BYREF
  __int128 *v103; // [rsp+188h] [rbp-B0h] BYREF
  __int64 v104; // [rsp+190h] [rbp-A8h]
  unsigned __int64 v105; // [rsp+198h] [rbp-A0h]
  __int64 v106; // [rsp+1A0h] [rbp-98h]
  _DWORD *v107; // [rsp+1A8h] [rbp-90h]
  __int64 v108; // [rsp+1B0h] [rbp-88h]
  __int64 v109; // [rsp+1B8h] [rbp-80h]
  __int64 v110; // [rsp+1C0h] [rbp-78h]
  unsigned int v111; // [rsp+1C8h] [rbp-70h]
  __int128 v112; // [rsp+1E0h] [rbp-58h] BYREF

  v97 = a3;
  v5 = a1;
  Entry[2] = a1;
  v100 = a1;
  Entry[1] = (PVOID)a2;
  v101 = a3;
  v76 = 0;
  P = 0LL;
  v78 = 0;
  v63 = 0;
  v82 = 0LL;
  v81 = 0LL;
  v65 = 0;
  v66 = 0;
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    McTemplateU0piq_EtwWriteTransfer((__int64)a1, a2, a2, *a3, a4);
  }
  v6 = (int *)(a2 + 1608);
  v98 = v6;
  v110 = a2 + 1608;
  v106 = a2 + 1608;
  if ( *(int **)v6 != v6 )
  {
    v109 = a2 + 72;
    v7 = *(_QWORD *)(a2 + 72);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx(v5, v7, 0);
      v62 = *(_BYTE *)(a2 + 5601);
      v67 = v62;
      if ( *(int **)v6 == v6 )
      {
        NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
        if ( (!v5 || (v5[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
        {
          v9 = (const EVENT_DESCRIPTOR *)&logsup_c7294;
          goto LABEL_225;
        }
        return;
      }
      v10 = *(_QWORD *)(a2 + 1616);
      v74 = v10;
      while ( 1 )
      {
LABEL_13:
        if ( *(int **)v6 == v6 )
        {
          goto LABEL_210;
        }
        if ( v63 )
        {
          goto LABEL_212;
        }
        v94 = (_DWORD *)(v10 + 56);
        v11 = *(_DWORD *)(v10 + 56);
        if ( (v11 & 1) == 0 && (v11 & 0x30) == 0 )
        {
          v8 = *(_QWORD *)(v10 + 40);
          if ( (!v8 || *v97 <= v8) && !a4 )
          {
            goto LABEL_210;
          }
        }
        if ( (*(_DWORD *)(v10 + 56) & 1) == 0 )
        {
          if ( v10 == v106 )
          {
            if ( (!v5 || (v5[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
            {
              v13 = (const EVENT_DESCRIPTOR *)&logsup_c7376;
LABEL_32:
              McTemplateU0p_EtwWriteTransfer(v8, v13, a2);
            }
LABEL_210:
            if ( !v63 )
            {
              NtfsGetDeallocatedClusters((__int64)v5, a2, 1);
            }
LABEL_212:
            v98 = v5 + 4;
            if ( (v5[4] & 0x200) != 0 && (*(_DWORD *)(a2 + 5604) & 6) == 2 )
            {
              NtfsPostSpecial(
                (__int64)v5,
                *((_QWORD *)v5 + 12),
                (__int64 (__fastcall *)(int))NtfsBackgroundBitmapScanWorker,
                0LL,
                32);
              *(_DWORD *)(a2 + 5604) |= 4u;
            }
            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)v109 + 176LL), 0);
            if ( P )
            {
              a1 = &v78;
              if ( P != &v78 )
              {
                ExFreePoolWithTag(P, 0);
              }
            }
            if ( (v5[4] & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
            {
              v9 = (const EVENT_DESCRIPTOR *)&logsup_c8224;
              goto LABEL_225;
            }
            return;
          }
          v69 = 0;
          v64 = 0;
          Entry[0] = 0LL;
          v77 = 0;
          Vbn = 0LL;
          Lbn = 0LL;
          v70 = 0LL;
          v14 = (__int64 *)(v10 + 48);
          v86 = (__int64 *)(v10 + 48);
          v15 = *(_QWORD *)(v10 + 48);
          if ( v15 <= 0 )
          {
            goto LABEL_159;
          }
          if ( (!v5 || (v5[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
          {
            LODWORD(v60) = v11;
            McTemplateU0ppiid_EtwWriteTransfer(v15, &logsup_c7415, a2, v10, v15, *(_QWORD *)(v10 + 40), v60);
          }
          v16 = 0;
          while ( 2 )
          {
            v77 = v16;
            if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 16), v16, &Vbn, &Lbn, &v70) )
            {
LABEL_155:
              v38 = v62;
              goto LABEL_156;
            }
            v17 = Lbn;
            if ( Vbn != Lbn )
            {
              goto LABEL_154;
            }
            v95 = v70;
            if ( v5 )
            {
              v18 = v5 + 4;
              if ( (v5[4] & 0x100000) == 0 )
              {
                goto LABEL_51;
              }
            }
            else
            {
              v18 = v100 + 4;
LABEL_51:
              if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x100000000LL) != 0 )
              {
                LODWORD(SectorCount) = v77;
                McTemplateU0ppdii_EtwWriteTransfer(v15, &logsup_c7438, a2, v10, SectorCount, Lbn, v70);
              }
            }
            v107 = v18;
            if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (*v94 & 0x10) == 0 )
            {
              if ( (!v5 || (*v18 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x100000000LL) != 0 )
              {
                McTemplateU0_EtwWriteTransfer(v15, &logsup_c7461);
              }
              *((_QWORD *)&v82 + 1) = &v82;
              *(_QWORD *)&v82 = &v82;
              v65 = 1;
              *((_QWORD *)&v81 + 1) = &v81;
              *(_QWORD *)&v81 = &v81;
              v66 = 1;
              v19 = FsLibGroupSubExtentsByDanglingMdl(
                      *(_DEVICE_OBJECT **)(a2 + 224),
                      Lbn,
                      v70,
                      *(_DWORD *)(a2 + 356),
                      &v82,
                      &v81,
                      0LL);
              v83 = v19;
              if ( v19 < 0 )
              {
                if ( (!v5 || (*v18 & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000000LL) != 0 )
                {
                  McTemplateU0q_EtwWriteTransfer(v20, &logsup_c7486, v19);
                }
                FsLibUninitializeExtentList((_QWORD **)&v81);
                *((_QWORD *)&v81 + 1) = &v81;
                *(_QWORD *)&v81 = &v81;
                FsLibUninitializeExtentList((_QWORD **)&v82);
                *((_QWORD *)&v82 + 1) = &v82;
                *(_QWORD *)&v82 = &v82;
                appended = FsLibAppendExtent(&v82, Lbn, v70);
                v83 = appended;
                if ( appended < 0 )
                {
                  if ( (!v5 || (*v18 & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000000LL) != 0 )
                  {
                    McTemplateU0q_EtwWriteTransfer(v15, &logsup_c7504, appended);
                  }
                  goto LABEL_69;
                }
              }
              v70 = 0LL;
              if ( !FsLibIsExtentListEmpty((__int64 *)&v81) )
              {
                v105 = 0LL;
                v103 = &v81;
                v104 = 0LL;
                FsLibGetNextExtent((__int64 **)&v103, &Lbn, &v70);
                if ( v104 && v105 < *(unsigned int *)(v104 + 16) )
                {
                  *(_QWORD *)(v104 + 16 * (v105 + 2)) = 0LL;
                }
                if ( !FsLibIsExtentListEmpty((__int64 *)&v81) )
                {
                  v22 = NtfsAddToMatchingDeallocatedClusters((__int64)v5, a2, (__int64 *)&v81, v10, 0, 16);
                  v83 = v22;
                  if ( v22 < 0 )
                  {
                    if ( (!v5 || (*v18 & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000000LL) != 0 )
                    {
                      v24 = (const EVENT_DESCRIPTOR *)&logsup_c7563;
                      goto LABEL_80;
                    }
                    goto LABEL_81;
                  }
                }
              }
              if ( FsLibIsExtentListEmpty((__int64 *)&v82) )
              {
                if ( (!v5 || (*v18 & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x100000000LL) != 0 )
                {
                  McTemplateU0_EtwWriteTransfer(v25, &logsup_c7637);
                }
              }
              else
              {
                if ( (*v94 & 0x20) == 0 )
                {
                  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8872));
                  v10 = v74;
                }
                v22 = NtfsAddToMatchingDeallocatedClusters((__int64)v5, a2, (__int64 *)&v82, v10, 1, 32);
                v83 = v22;
                if ( v22 < 0 )
                {
                  if ( (!v5 || (*v18 & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000000LL) != 0 )
                  {
                    v24 = (const EVENT_DESCRIPTOR *)&logsup_c7614;
LABEL_80:
                    McTemplateU0q_EtwWriteTransfer(v23, v24, v22);
                  }
LABEL_81:
                  NtfsRemoveExtentFromClustersVerifiedForDangling(v23, a2, (__int64 *)v10, v17, v95);
LABEL_69:
                  v63 = 1;
                  goto LABEL_158;
                }
              }
              FsLibUninitializeExtentList((_QWORD **)&v82);
              v65 = 0;
              FsLibUninitializeExtentList((_QWORD **)&v81);
              v66 = 0;
            }
            v95 = a2 + 5604;
            if ( (*(_DWORD *)(a2 + 5604) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v70 - 1) > 0xFFFFFFFE )
            {
              goto LABEL_147;
            }
            v112 = 0LL;
            v26 = 4 * ((8 * (unsigned int)((unsigned __int64)v70 >> 3) + 39) >> 5);
            v111 = v26;
            LODWORD(v112) = *(_DWORD *)(a2 + 356);
            DWORD1(v112) = v70;
            *((_QWORD *)&v112 + 1) = Lbn;
            PoolWithTag = (int *)P;
            if ( P )
            {
              if ( v76 < v26 )
              {
                if ( P != &v78 )
                {
                  ExFreePoolWithTag(P, 0);
                  P = 0LL;
                }
                goto LABEL_102;
              }
            }
            else
            {
LABEL_102:
              v76 = v26;
              if ( v26 > 4 )
              {
                PoolWithTag = (int *)ExAllocatePoolWithTag(NonPagedPoolNx, v26, 'LFtN');
              }
              else
              {
                PoolWithTag = &v78;
              }
              P = PoolWithTag;
            }
            if ( !PoolWithTag )
            {
              goto LABEL_147;
            }
            v87 = 0;
            v28 = v76;
            if ( v76 <= 4 )
            {
              v28 = 4LL;
            }
            memset(PoolWithTag, 0, v28);
            if ( (!v5 || (*v18 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
            {
              LODWORD(SectorCount) = v70;
              McTemplateU0ppd_EtwWriteTransfer(v29, &logsup_c7740, a2, Lbn, SectorCount);
            }
            v61 = v26;
            v30 = (ULONG *)P;
            v31 = NtfsDeviceIoControl(
                    (__int64)v5,
                    *(_DEVICE_OBJECT **)(a2 + 224),
                    0x564052u,
                    0,
                    &v112,
                    0x10u,
                    P,
                    v61,
                    0LL);
            v87 = v31;
            if ( v31 < 0 )
            {
              if ( v31 != -1073741808
                && v31 != -1073741822
                && (!v5 || (*v18 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(1LL, &logsup_c7915, a2, v31);
              }
              *(_DWORD *)(a2 + 5604) &= ~1u;
LABEL_147:
              v38 = v62;
              goto LABEL_148;
            }
            *(&BitMapHeader.SizeOfBitMap + 1) = 0;
            StartingIndex = 0;
            v32 = 0;
            v71 = 0;
            v64 = 0;
            BitMapHeader.SizeOfBitMap = v70;
            BitMapHeader.Buffer = v30;
            FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
            NextForwardRunClear = FirstRunClear;
            if ( !v5 || (*v18 & 0x100000) == 0 )
            {
              v15 = Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits;
              if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
              {
                LODWORD(SectorCounta) = FirstRunClear;
                McTemplateU0ppd_EtwWriteTransfer(
                  Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits,
                  &logsup_c7796,
                  a2,
                  Lbn + StartingIndex,
                  SectorCounta);
              }
            }
            v35 = v70;
            v36 = StartingIndex;
            v37 = v64;
            v38 = v62;
LABEL_119:
            if ( !NextForwardRunClear )
            {
LABEL_135:
              v70 = 0LL;
              if ( !v38 )
              {
                if ( v37 )
                {
                  goto LABEL_156;
                }
LABEL_148:
                if ( !v70 )
                {
                  goto LABEL_151;
                }
                if ( !v38 )
                {
                  NtfsSendUnusedClustersHint(v5, Lbn, v70, Entry, &v64);
                  goto LABEL_151;
                }
                if ( !NtfsAddCachedRun((_LIST_ENTRY *)v5, a2, Lbn, v70, 2, 1) )
                {
                  goto LABEL_155;
                }
LABEL_151:
                ++v69;
                v16 = v77;
LABEL_154:
                ++v16;
                continue;
              }
              if ( !v32 )
              {
                goto LABEL_148;
              }
LABEL_156:
              if ( !v38 )
              {
                NtfsSendUnusedClustersHint(v5, 0LL, 0, Entry, &v64);
              }
LABEL_158:
              v14 = v86;
LABEL_159:
              v40 = (__int64 **)(v10 + 8);
              v96 = *(_QWORD *)(v10 + 8);
              if ( Entry[0] )
              {
                if ( (!v5 || (v5[4] & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
                {
                  McTemplateU0pp_EtwWriteTransfer(v15, &logsup_c7999, a2, Entry[0]);
                }
                NtfsFreeMarkUnusedContext(Entry[0]);
                Entry[0] = 0LL;
              }
              if ( v65 )
              {
                FsLibUninitializeExtentList((_QWORD **)&v82);
                v65 = 0;
              }
              if ( v66 )
              {
                FsLibUninitializeExtentList((_QWORD **)&v81);
                v66 = 0;
              }
              if ( v63 )
              {
                v88 = 0LL;
                v89 = 0LL;
                v75 = 0LL;
                v41 = 0;
                v72 = 0;
                v42 = (_BASE_MCB *)(v10 + 16);
                do
                {
                  FsRtlGetNextBaseMcbEntry(v42, v41, &v88, &v89, &v75);
                  if ( v88 == v89 )
                  {
                    FsRtlRemoveBaseMcbEntry(v42, v88, v75);
                    v8 = v75;
                    *(_QWORD *)(a2 + 312) -= v75;
                    *v86 -= v8;
                    if ( (*v94 & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      v43 = *(_QWORD *)(a2 + 328) - v75;
                      *(_QWORD *)(a2 + 328) = v43;
                      if ( v43 < *(_QWORD *)(a2 + 8392) )
                      {
                        *(_QWORD *)(a2 + 8392) = v43;
                      }
                      v44 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v43 >> 8) - v43;
                      if ( v44 <= 0 )
                      {
                        v44 = 0LL;
                      }
                      v91 = v44;
                      do
                      {
                        v45 = *(_QWORD *)(a2 + 8424);
                        v85 = v45;
                        v46 = v45;
                        v90 = v45;
                        if ( v44 < v45 )
                        {
                          v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v44, v45);
                          v45 = v85;
                          v44 = v91;
                        }
                      }
                      while ( v46 != v45 );
                      do
                      {
                        v47 = *(_QWORD *)(a2 + 8432);
                        v85 = v47;
                        v48 = v47;
                        v90 = v47;
                        if ( v44 > v47 )
                        {
                          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v44, v47);
                          v90 = v48;
                          v47 = v85;
                          v44 = v91;
                        }
                      }
                      while ( v48 != v47 );
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    }
                    v49 = --v69;
                    v41 = 1;
                    v72 = 1;
                  }
                  else
                  {
                    v72 = ++v41;
                    v49 = v69;
                  }
                }
                while ( v49 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 312) -= *v14;
                if ( (*v94 & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  v108 = *v14;
                  v50 = *(_QWORD *)(a2 + 328) - v108;
                  *(_QWORD *)(a2 + 328) = v50;
                  if ( v50 < *(_QWORD *)(a2 + 8392) )
                  {
                    *(_QWORD *)(a2 + 8392) = v50;
                  }
                  v51 = *(_QWORD *)(a2 + 304) - (v50 >> 8) - *(_QWORD *)(a2 + 6448) - v50;
                  if ( v51 <= 0 )
                  {
                    v51 = 0LL;
                  }
                  v93 = v51;
                  do
                  {
                    v52 = *(_QWORD *)(a2 + 8424);
                    v84 = v52;
                    v53 = v52;
                    v92 = v52;
                    if ( v51 < v52 )
                    {
                      v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v51, v52);
                      v52 = v84;
                      v51 = v93;
                    }
                  }
                  while ( v53 != v52 );
                  do
                  {
                    v54 = *(_QWORD *)(a2 + 8432);
                    v84 = v54;
                    v55 = v54;
                    v92 = v54;
                    if ( v51 > v54 )
                    {
                      v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v51, v54);
                      v92 = v55;
                      v54 = v84;
                      v51 = v93;
                    }
                  }
                  while ( v55 != v54 );
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  v10 = v74;
                }
                v56 = *(_QWORD *)v10;
                v57 = *v40;
                if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || *v57 != v10 )
                {
                  __fastfail(3u);
                }
                *v57 = v56;
                *(_QWORD *)(v56 + 8) = v57;
                if ( v10 == a2 + 1624 || v10 == a2 + 1688 )
                {
                  *(_QWORD *)v10 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v10 + 16));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 16));
                  ExFreeToPagedLookasideList(&NtfsDeallocatedClustersLookasideList, (PVOID)v10);
                }
              }
              v10 = v96;
              v74 = v96;
              v6 = v98;
              goto LABEL_13;
            }
            break;
          }
          v39 = NextForwardRunClear;
          v15 = (unsigned int)v36 + NextForwardRunClear;
          if ( v15 > v35 )
          {
            if ( (unsigned int)v36 >= v35 )
            {
              goto LABEL_135;
            }
            v39 = v35 - v36;
          }
          if ( !v38 )
          {
            NtfsSendUnusedClustersHint(v5, Lbn + v36, v39, Entry, &v64);
            v37 = v64;
            goto LABEL_127;
          }
          if ( !v32 )
          {
            v32 = NtfsAddCachedRun((_LIST_ENTRY *)v5, a2, Lbn + (unsigned int)v36, v39, 2, 1) == 0;
            v71 = v32;
LABEL_127:
            v38 = v62;
            LODWORD(v36) = StartingIndex;
            v35 = v70;
          }
          v36 = NextForwardRunClear + (unsigned int)v36;
          StartingIndex = v36;
          if ( (unsigned int)v36 >= v35 )
          {
            NextForwardRunClear = 0;
          }
          else
          {
            NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v36, &StartingIndex);
            v35 = v70;
            v36 = StartingIndex;
            v38 = v62;
          }
          if ( v38 )
          {
            if ( v32 )
            {
              goto LABEL_135;
            }
          }
          else if ( v37 )
          {
            goto LABEL_135;
          }
          goto LABEL_119;
        }
        if ( !v5 )
        {
          break;
        }
        v8 = (LONGLONG)(v5 + 4);
        if ( (v5[4] & 0x100000) == 0 )
        {
          goto LABEL_25;
        }
LABEL_27:
        v10 = *(_QWORD *)(v10 + 8);
        v74 = v10;
        if ( v10 == v110 )
        {
          if ( (!v5 || (*(_DWORD *)v8 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
          {
            v13 = (const EVENT_DESCRIPTOR *)&logsup_c7361;
            goto LABEL_32;
          }
          goto LABEL_210;
        }
      }
      v8 = (LONGLONG)(v100 + 4);
LABEL_25:
      v12 = v8;
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v8, &logsup_c7346, a2, *(_QWORD *)(v10 + 48));
        v8 = v12;
      }
      goto LABEL_27;
    }
  }
  if ( (!v5 || (v5[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    v9 = (const EVENT_DESCRIPTOR *)&logsup_c7274;
LABEL_225:
    McTemplateU0p_EtwWriteTransfer((__int64)a1, v9, a2);
  }
}
