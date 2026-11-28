/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C014C5C4
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C0002B0C (NtfsFreeMarkUnusedContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001D4C0 (NtfsSendUnusedClustersHint.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D758 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0048810 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B304 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0ppdii_EtwWriteTransfer @ 0x1C004E2B4 (McTemplateU0ppdii_EtwWriteTransfer.c)
 *     McTemplateU0ppiid_EtwWriteTransfer @ 0x1C004E42C (McTemplateU0ppiid_EtwWriteTransfer.c)
 *     McTemplateU0piq_EtwWriteTransfer @ 0x1C005662C (McTemplateU0piq_EtwWriteTransfer.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0059310 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     NtfsGetDeallocatedClusters @ 0x1C014E5C0 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C014F258 (NtfsAddCachedRun.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C026E828 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C026F1AC (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C02ADF80 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C02AE520 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02AE5D4 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C02AED70 (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C02AEDB4 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(int *a1, __int64 a2, LONGLONG *a3, unsigned __int8 a4)
{
  __int64 v5; // rsi
  _QWORD *v6; // r12
  __int64 v7; // rdx
  LONGLONG v8; // rcx
  LONGLONG *v9; // r8
  const EVENT_DESCRIPTOR *v10; // rdx
  __int64 *v11; // r14
  int v12; // edx
  LONGLONG v13; // r15
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 *v15; // r12
  __int64 v16; // rcx
  ULONG v17; // r12d
  LONGLONG v18; // r13
  _DWORD *v19; // r12
  int v20; // eax
  __int64 v21; // rcx
  int appended; // eax
  int v23; // eax
  __int64 v24; // rcx
  const EVENT_DESCRIPTOR *v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // r15d
  int *PoolWithTag; // rax
  size_t v29; // r8
  __int64 v30; // rcx
  ULONG *v31; // r15
  int v32; // r9d
  bool v33; // r13
  ULONG FirstRunClear; // eax
  ULONG NextForwardRunClear; // r15d
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  char v38; // r12
  char v39; // r10
  unsigned int v40; // r8d
  __int64 ***v41; // r15
  ULONG v42; // r15d
  BASE_MCB *v43; // r12
  LONGLONG v44; // rdx
  signed __int64 v45; // rcx
  signed __int64 v46; // rax
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  signed __int64 v49; // rdx
  int v50; // eax
  __int64 v51; // rdx
  signed __int64 v52; // rcx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  signed __int64 v56; // rdx
  __int64 *v57; // rcx
  __int64 **v58; // rax
  PLONGLONG SectorCount; // [rsp+20h] [rbp-218h]
  PLONGLONG SectorCounta; // [rsp+20h] [rbp-218h]
  __int64 v61; // [rsp+30h] [rbp-208h]
  ULONG v62; // [rsp+38h] [rbp-200h]
  char v63; // [rsp+50h] [rbp-1E8h]
  char v64; // [rsp+51h] [rbp-1E7h]
  char v65; // [rsp+52h] [rbp-1E6h] BYREF
  char v66; // [rsp+53h] [rbp-1E5h]
  char v67; // [rsp+54h] [rbp-1E4h]
  char v68; // [rsp+55h] [rbp-1E3h]
  ULONG StartingIndex; // [rsp+58h] [rbp-1E0h] BYREF
  int v70; // [rsp+5Ch] [rbp-1DCh]
  LONGLONG v71; // [rsp+60h] [rbp-1D8h] BYREF
  bool v72; // [rsp+68h] [rbp-1D0h]
  int v73; // [rsp+6Ch] [rbp-1CCh]
  LONGLONG Lbn; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 *v75; // [rsp+78h] [rbp-1C0h]
  LONGLONG v76; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v77; // [rsp+88h] [rbp-1B0h]
  ULONG v78; // [rsp+8Ch] [rbp-1ACh]
  int v79; // [rsp+90h] [rbp-1A8h] BYREF
  PVOID Entry[3]; // [rsp+98h] [rbp-1A0h] BYREF
  PVOID P; // [rsp+B0h] [rbp-188h]
  __int128 v82; // [rsp+B8h] [rbp-180h] BYREF
  __int128 v83; // [rsp+C8h] [rbp-170h] BYREF
  int v84; // [rsp+DCh] [rbp-15Ch]
  signed __int64 v85; // [rsp+E0h] [rbp-158h]
  signed __int64 v86; // [rsp+E8h] [rbp-150h]
  __int64 *v87; // [rsp+F0h] [rbp-148h]
  int v88; // [rsp+F8h] [rbp-140h]
  LONGLONG v89; // [rsp+100h] [rbp-138h] BYREF
  LONGLONG v90; // [rsp+108h] [rbp-130h] BYREF
  signed __int64 v91; // [rsp+110h] [rbp-128h]
  signed __int64 v92; // [rsp+118h] [rbp-120h]
  signed __int64 v93; // [rsp+120h] [rbp-118h]
  signed __int64 v94; // [rsp+128h] [rbp-110h]
  _DWORD *v95; // [rsp+130h] [rbp-108h]
  LONGLONG v96; // [rsp+138h] [rbp-100h]
  __int64 *v97; // [rsp+140h] [rbp-F8h]
  LONGLONG *v98; // [rsp+148h] [rbp-F0h]
  _QWORD *v99; // [rsp+150h] [rbp-E8h]
  LONGLONG Vbn; // [rsp+160h] [rbp-D8h] BYREF
  int *v101; // [rsp+168h] [rbp-D0h]
  LONGLONG *v102; // [rsp+170h] [rbp-C8h]
  _RTL_BITMAP BitMapHeader; // [rsp+178h] [rbp-C0h] BYREF
  __int128 *v104; // [rsp+188h] [rbp-B0h] BYREF
  __int64 v105; // [rsp+190h] [rbp-A8h]
  unsigned __int64 v106; // [rsp+198h] [rbp-A0h]
  __int64 v107; // [rsp+1A0h] [rbp-98h]
  _DWORD *v108; // [rsp+1A8h] [rbp-90h]
  __int64 v109; // [rsp+1B0h] [rbp-88h]
  __int64 v110; // [rsp+1B8h] [rbp-80h]
  __int64 v111; // [rsp+1C0h] [rbp-78h]
  unsigned int v112; // [rsp+1C8h] [rbp-70h]
  __int128 v113; // [rsp+1E0h] [rbp-58h] BYREF

  v98 = a3;
  v5 = (__int64)a1;
  Entry[2] = a1;
  v101 = a1;
  Entry[1] = (PVOID)a2;
  v102 = a3;
  v77 = 0;
  P = 0LL;
  v79 = 0;
  v64 = 0;
  v83 = 0LL;
  v82 = 0LL;
  v66 = 0;
  v67 = 0;
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
  {
    McTemplateU0piq_EtwWriteTransfer((__int64)a1, a2, a2, *a3, a4);
  }
  v6 = (_QWORD *)(a2 + 1608);
  v99 = v6;
  v111 = a2 + 1608;
  v107 = a2 + 1608;
  if ( (_QWORD *)*v6 != v6 )
  {
    v110 = a2 + 72;
    v7 = *(_QWORD *)(a2 + 72);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx(v5, v7, 0);
      v63 = *(_BYTE *)(a2 + 5601);
      v68 = v63;
      if ( (_QWORD *)*v6 == v6 )
      {
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
        {
          v10 = (const EVENT_DESCRIPTOR *)&logsup_c7243;
          goto LABEL_225;
        }
        return;
      }
      v11 = *(__int64 **)(a2 + 1616);
      v75 = v11;
      while ( 1 )
      {
LABEL_13:
        if ( (_QWORD *)*v6 == v6 )
          goto LABEL_210;
        if ( v64 )
          goto LABEL_212;
        v95 = v11 + 7;
        v12 = *((_DWORD *)v11 + 14);
        if ( (v12 & 1) == 0 && (v12 & 0x30) == 0 )
        {
          v8 = v11[5];
          if ( !v8 || (v9 = v98, *v98 <= v8) )
          {
            if ( !a4 )
              goto LABEL_210;
          }
        }
        if ( (v11[7] & 1) == 0 )
        {
          if ( v11 == (__int64 *)v107 )
          {
            if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
            {
              v14 = (const EVENT_DESCRIPTOR *)&logsup_c7325;
LABEL_32:
              McTemplateU0p_EtwWriteTransfer(v8, v14, a2);
            }
LABEL_210:
            if ( !v64 )
            {
              LOBYTE(v9) = 1;
              NtfsGetDeallocatedClusters(v5, a2, v9);
            }
LABEL_212:
            v99 = (_QWORD *)(v5 + 16);
            if ( (*(_DWORD *)(v5 + 16) & 0x200) != 0 && (*(_DWORD *)(a2 + 5604) & 6) == 2 )
            {
              NtfsPostSpecial(v5, *(_QWORD *)(v5 + 96), (unsigned int)NtfsBackgroundBitmapScanWorker, 0, 32);
              *(_DWORD *)(a2 + 5604) |= 4u;
            }
            NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)v110 + 176LL), 0);
            if ( P )
            {
              a1 = &v79;
              if ( P != &v79 )
                ExFreePoolWithTag(P, 0);
            }
            if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
            {
              v10 = (const EVENT_DESCRIPTOR *)&logsup_c8173;
              goto LABEL_225;
            }
            return;
          }
          v70 = 0;
          v65 = 0;
          Entry[0] = 0LL;
          v78 = 0;
          Vbn = 0LL;
          Lbn = 0LL;
          v71 = 0LL;
          v15 = v11 + 6;
          v87 = v11 + 6;
          v16 = v11[6];
          if ( v16 <= 0 )
            goto LABEL_159;
          if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
          {
            LODWORD(v61) = v12;
            McTemplateU0ppiid_EtwWriteTransfer(v16, &logsup_c7364, a2, v11, v16, v11[5], v61);
          }
          v17 = 0;
          while ( 2 )
          {
            v78 = v17;
            if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v11 + 2), v17, &Vbn, &Lbn, &v71) )
            {
LABEL_155:
              v39 = v63;
              goto LABEL_156;
            }
            v18 = Lbn;
            if ( Vbn != Lbn )
              goto LABEL_154;
            v96 = v71;
            if ( v5 )
            {
              v19 = (_DWORD *)(v5 + 16);
              if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
                goto LABEL_51;
            }
            else
            {
              v19 = v101 + 4;
LABEL_51:
              if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
              {
                LODWORD(SectorCount) = v78;
                McTemplateU0ppdii_EtwWriteTransfer(v16, &logsup_c7387, a2, v11, SectorCount, Lbn, v71);
              }
            }
            v108 = v19;
            if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (*v95 & 0x10) == 0 )
            {
              if ( (!v5 || (*v19 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
              {
                McTemplateU0_EtwWriteTransfer(v16, &logsup_c7410);
              }
              *((_QWORD *)&v83 + 1) = &v83;
              *(_QWORD *)&v83 = &v83;
              v66 = 1;
              *((_QWORD *)&v82 + 1) = &v82;
              *(_QWORD *)&v82 = &v82;
              v67 = 1;
              v20 = FsLibGroupSubExtentsByDanglingMdl(
                      *(_QWORD *)(a2 + 224),
                      Lbn,
                      v71,
                      *(_DWORD *)(a2 + 356),
                      (__int64)&v83,
                      (__int64)&v82,
                      0LL);
              v84 = v20;
              if ( v20 < 0 )
              {
                if ( (!v5 || (*v19 & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000000LL) != 0 )
                {
                  McTemplateU0q_EtwWriteTransfer(v21, &logsup_c7435, v20);
                }
                FsLibUninitializeExtentList(&v82);
                *((_QWORD *)&v82 + 1) = &v82;
                *(_QWORD *)&v82 = &v82;
                FsLibUninitializeExtentList(&v83);
                *((_QWORD *)&v83 + 1) = &v83;
                *(_QWORD *)&v83 = &v83;
                appended = FsLibAppendExtent(&v83, Lbn, v71);
                v84 = appended;
                if ( appended < 0 )
                {
                  if ( (!v5 || (*v19 & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000000LL) != 0 )
                  {
                    McTemplateU0q_EtwWriteTransfer(v16, &logsup_c7453, appended);
                  }
                  goto LABEL_69;
                }
              }
              v71 = 0LL;
              if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v82) )
              {
                v106 = 0LL;
                v104 = &v82;
                v105 = 0LL;
                FsLibGetNextExtent(&v104, &Lbn, &v71);
                if ( v105 && v106 < *(unsigned int *)(v105 + 16) )
                  *(_QWORD *)(v105 + 16 * (v106 + 2)) = 0LL;
                if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v82) )
                {
                  v23 = NtfsAddToMatchingDeallocatedClusters(v5, a2, (unsigned int)&v82, (_DWORD)v11, 0, 16);
                  v84 = v23;
                  if ( v23 < 0 )
                  {
                    if ( (!v5 || (*v19 & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000000LL) != 0 )
                    {
                      v25 = (const EVENT_DESCRIPTOR *)&logsup_c7512;
                      goto LABEL_80;
                    }
                    goto LABEL_81;
                  }
                }
              }
              if ( (unsigned __int8)FsLibIsExtentListEmpty(&v83) )
              {
                if ( (!v5 || (*v19 & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
                {
                  McTemplateU0_EtwWriteTransfer(v26, &logsup_c7586);
                }
              }
              else
              {
                if ( (*v95 & 0x20) == 0 )
                {
                  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8872));
                  v11 = v75;
                }
                v23 = NtfsAddToMatchingDeallocatedClusters(v5, a2, (unsigned int)&v83, (_DWORD)v11, 1, 32);
                v84 = v23;
                if ( v23 < 0 )
                {
                  if ( (!v5 || (*v19 & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000000LL) != 0 )
                  {
                    v25 = (const EVENT_DESCRIPTOR *)&logsup_c7563;
LABEL_80:
                    McTemplateU0q_EtwWriteTransfer(v24, v25, v23);
                  }
LABEL_81:
                  NtfsRemoveExtentFromClustersVerifiedForDangling(v24, a2, v11, v18, v96);
LABEL_69:
                  v64 = 1;
                  goto LABEL_158;
                }
              }
              FsLibUninitializeExtentList(&v83);
              v66 = 0;
              FsLibUninitializeExtentList(&v82);
              v67 = 0;
            }
            v96 = a2 + 5604;
            if ( (*(_DWORD *)(a2 + 5604) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v71 - 1) > 0xFFFFFFFE )
              goto LABEL_147;
            v113 = 0LL;
            v27 = 4 * ((8 * (unsigned int)((unsigned __int64)v71 >> 3) + 39) >> 5);
            v112 = v27;
            LODWORD(v113) = *(_DWORD *)(a2 + 356);
            DWORD1(v113) = v71;
            *((_QWORD *)&v113 + 1) = Lbn;
            PoolWithTag = (int *)P;
            if ( P )
            {
              if ( v77 < v27 )
              {
                if ( P != &v79 )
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
              v77 = v27;
              if ( v27 > 4 )
                PoolWithTag = (int *)ExAllocatePoolWithTag((POOL_TYPE)512, v27, 0x4C46744Eu);
              else
                PoolWithTag = &v79;
              P = PoolWithTag;
            }
            if ( !PoolWithTag )
              goto LABEL_147;
            v88 = 0;
            v29 = v77;
            if ( v77 <= 4 )
              v29 = 4LL;
            memset(PoolWithTag, 0, v29);
            if ( (!v5 || (*v19 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
            {
              LODWORD(SectorCount) = v71;
              McTemplateU0ppd_EtwWriteTransfer(v30, &logsup_c7689, a2, Lbn, SectorCount);
            }
            v62 = v27;
            v31 = (ULONG *)P;
            v32 = NtfsDeviceIoControl(v5, *(_DEVICE_OBJECT **)(a2 + 224), 0x564052u, 0, &v113, 0x10u, P, v62, 0LL);
            v88 = v32;
            if ( v32 < 0 )
            {
              if ( v32 != -1073741808
                && v32 != -1073741822
                && (!v5 || (*v19 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 1) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(1LL, &logsup_c7864, a2, v32);
              }
              *(_DWORD *)(a2 + 5604) &= ~1u;
LABEL_147:
              v39 = v63;
              goto LABEL_148;
            }
            *(&BitMapHeader.SizeOfBitMap + 1) = 0;
            StartingIndex = 0;
            v33 = 0;
            v72 = 0;
            v65 = 0;
            BitMapHeader.SizeOfBitMap = v71;
            BitMapHeader.Buffer = v31;
            FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
            NextForwardRunClear = FirstRunClear;
            if ( !v5 || (*v19 & 0x100000) == 0 )
            {
              v16 = Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits;
              if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
              {
                LODWORD(SectorCounta) = FirstRunClear;
                McTemplateU0ppd_EtwWriteTransfer(
                  Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits,
                  &logsup_c7745,
                  a2,
                  Lbn + StartingIndex,
                  SectorCounta);
              }
            }
            v36 = v71;
            v37 = StartingIndex;
            v38 = v65;
            v39 = v63;
LABEL_119:
            if ( !NextForwardRunClear )
            {
LABEL_135:
              v71 = 0LL;
              if ( !v39 )
              {
                if ( v38 )
                  goto LABEL_156;
LABEL_148:
                if ( !v71 )
                  goto LABEL_151;
                if ( !v39 )
                {
                  NtfsSendUnusedClustersHint((_QWORD *)v5, Lbn, v71, Entry, &v65);
                  goto LABEL_151;
                }
                if ( !(unsigned __int8)NtfsAddCachedRun(v5, a2, Lbn, v71, 2, 1) )
                  goto LABEL_155;
LABEL_151:
                ++v70;
                v17 = v78;
LABEL_154:
                ++v17;
                continue;
              }
              if ( !v33 )
                goto LABEL_148;
LABEL_156:
              if ( !v39 )
                NtfsSendUnusedClustersHint((_QWORD *)v5, 0LL, 0, Entry, &v65);
LABEL_158:
              v15 = v87;
LABEL_159:
              v41 = (__int64 ***)(v11 + 1);
              v97 = (__int64 *)v11[1];
              if ( Entry[0] )
              {
                if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
                {
                  McTemplateU0pp_EtwWriteTransfer(v16, &logsup_c7948, a2, Entry[0]);
                }
                NtfsFreeMarkUnusedContext(Entry[0]);
                Entry[0] = 0LL;
              }
              if ( v66 )
              {
                FsLibUninitializeExtentList(&v83);
                v66 = 0;
              }
              if ( v67 )
              {
                FsLibUninitializeExtentList(&v82);
                v67 = 0;
              }
              if ( v64 )
              {
                v89 = 0LL;
                v90 = 0LL;
                v76 = 0LL;
                v42 = 0;
                v73 = 0;
                v43 = (BASE_MCB *)(v11 + 2);
                do
                {
                  FsRtlGetNextBaseMcbEntry(v43, v42, &v89, &v90, &v76);
                  if ( v89 == v90 )
                  {
                    FsRtlRemoveBaseMcbEntry(v43, v89, v76);
                    v8 = v76;
                    *(_QWORD *)(a2 + 312) -= v76;
                    *v87 -= v8;
                    if ( (*v95 & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      v44 = *(_QWORD *)(a2 + 328) - v76;
                      *(_QWORD *)(a2 + 328) = v44;
                      if ( v44 < *(_QWORD *)(a2 + 8392) )
                        *(_QWORD *)(a2 + 8392) = v44;
                      v45 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v44 >> 8) - v44;
                      if ( v45 <= 0 )
                        v45 = 0LL;
                      v92 = v45;
                      do
                      {
                        v46 = *(_QWORD *)(a2 + 8424);
                        v86 = v46;
                        v47 = v46;
                        v91 = v46;
                        if ( v45 < v46 )
                        {
                          v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v45, v46);
                          v46 = v86;
                          v45 = v92;
                        }
                      }
                      while ( v47 != v46 );
                      do
                      {
                        v48 = *(_QWORD *)(a2 + 8432);
                        v86 = v48;
                        v49 = v48;
                        v91 = v48;
                        if ( v45 > v48 )
                        {
                          v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v45, v48);
                          v91 = v49;
                          v48 = v86;
                          v45 = v92;
                        }
                      }
                      while ( v49 != v48 );
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    }
                    v50 = --v70;
                    v42 = 1;
                    v73 = 1;
                  }
                  else
                  {
                    v73 = ++v42;
                    v50 = v70;
                  }
                }
                while ( v50 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 312) -= *v15;
                if ( (*v95 & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  v109 = *v15;
                  v51 = *(_QWORD *)(a2 + 328) - v109;
                  *(_QWORD *)(a2 + 328) = v51;
                  if ( v51 < *(_QWORD *)(a2 + 8392) )
                    *(_QWORD *)(a2 + 8392) = v51;
                  v52 = *(_QWORD *)(a2 + 304) - (v51 >> 8) - *(_QWORD *)(a2 + 6448) - v51;
                  if ( v52 <= 0 )
                    v52 = 0LL;
                  v94 = v52;
                  do
                  {
                    v53 = *(_QWORD *)(a2 + 8424);
                    v85 = v53;
                    v54 = v53;
                    v93 = v53;
                    if ( v52 < v53 )
                    {
                      v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v52, v53);
                      v53 = v85;
                      v52 = v94;
                    }
                  }
                  while ( v54 != v53 );
                  do
                  {
                    v55 = *(_QWORD *)(a2 + 8432);
                    v85 = v55;
                    v56 = v55;
                    v93 = v55;
                    if ( v52 > v55 )
                    {
                      v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v52, v55);
                      v93 = v56;
                      v55 = v85;
                      v52 = v94;
                    }
                  }
                  while ( v56 != v55 );
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  v11 = v75;
                }
                v57 = (__int64 *)*v11;
                v58 = *v41;
                if ( *(__int64 **)(*v11 + 8) != v11 || *v58 != v11 )
                  __fastfail(3u);
                *v58 = v57;
                v57[1] = (__int64)v58;
                if ( v11 == (__int64 *)(a2 + 1624) || v11 == (__int64 *)(a2 + 1688) )
                {
                  *v11 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v11 + 2));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 2));
                  ExFreeToPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v11);
                }
              }
              v11 = v97;
              v75 = v97;
              v6 = v99;
              goto LABEL_13;
            }
            break;
          }
          v40 = NextForwardRunClear;
          v16 = (unsigned int)v37 + NextForwardRunClear;
          if ( v16 > v36 )
          {
            if ( (unsigned int)v37 >= v36 )
              goto LABEL_135;
            v40 = v36 - v37;
          }
          if ( !v39 )
          {
            NtfsSendUnusedClustersHint((_QWORD *)v5, Lbn + v37, v40, Entry, &v65);
            v38 = v65;
            goto LABEL_127;
          }
          if ( !v33 )
          {
            v33 = (unsigned __int8)NtfsAddCachedRun(v5, a2, (int)Lbn + (int)v37, v40, 2, 1) == 0;
            v72 = v33;
LABEL_127:
            v39 = v63;
            LODWORD(v37) = StartingIndex;
            v36 = v71;
          }
          v37 = NextForwardRunClear + (unsigned int)v37;
          StartingIndex = v37;
          if ( (unsigned int)v37 >= v36 )
          {
            NextForwardRunClear = 0;
          }
          else
          {
            NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v37, &StartingIndex);
            v36 = v71;
            v37 = StartingIndex;
            v39 = v63;
          }
          if ( v39 )
          {
            if ( v33 )
              goto LABEL_135;
          }
          else if ( v38 )
          {
            goto LABEL_135;
          }
          goto LABEL_119;
        }
        if ( !v5 )
          break;
        v8 = v5 + 16;
        if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
          goto LABEL_25;
LABEL_27:
        v11 = (__int64 *)v11[1];
        v75 = v11;
        if ( v11 == (__int64 *)v111 )
        {
          if ( (!v5 || (*(_DWORD *)v8 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
          {
            v14 = (const EVENT_DESCRIPTOR *)&logsup_c7310;
            goto LABEL_32;
          }
          goto LABEL_210;
        }
      }
      v8 = (LONGLONG)(v101 + 4);
LABEL_25:
      v13 = v8;
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v8, &logsup_c7295, a2, v11[6]);
        v8 = v13;
      }
      goto LABEL_27;
    }
  }
  if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
  {
    v10 = (const EVENT_DESCRIPTOR *)&logsup_c7223;
LABEL_225:
    McTemplateU0p_EtwWriteTransfer((__int64)a1, v10, a2);
  }
}
