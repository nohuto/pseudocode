/*
 * XREFs of NtfsAllocateClustersPriv
 * Callers:
 *     NtfsAllocateClusters
 * Callees:
 *     McTemplateU0ipi_EtwWriteTransfer
 *     McTemplateU0ipiddd_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppppiiqiqq_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddDelayedAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateDiskFullContext
 *     NtfsAreClustersUnprotected
 *     NtfsCheckForAvailableSpace
 *     NtfsCountClustersToFill
 *     NtfsDeallocateClusters
 *     NtfsFindFreeBitmapRun
 *     NtfsFreeReservedClusters
 *     NtfsGetNextHoleToFill
 *     NtfsGetNtfsTierForFcb
 *     NtfsInitializeMftZone
 *     NtfsLookupCachedLcnByLengthInTier
 *     NtfsLookupCachedLcnInTier
 *     NtfsQueryTPMappedRange
 *     NtfsRaiseStatusInternal
 *     NtfsReadAheadCachedBitmap
 *     NtfsReduceMftZone
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsRemoveCachedRun
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTieredLcnLength
 *     NtfsWriteBytes
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7,
        unsigned __int8 a8,
        char a9,
        unsigned __int8 a10,
        __int64 *a11)
{
  __int64 v14; // r10
  LONGLONG v15; // r12
  __int64 v16; // r13
  char v17; // si
  _DWORD *v18; // rdx
  __int64 v19; // rsi
  LONGLONG v20; // r14
  LONGLONG v21; // r8
  __int64 v22; // r13
  __int64 v23; // r14
  unsigned __int8 v24; // dl
  __int64 v25; // r8
  __int64 NtfsTierForFcb; // r10
  __int64 *Buffer; // r11
  __int64 v28; // rcx
  int v29; // eax
  char v30; // dl
  __int64 v31; // rcx
  LONGLONG v32; // rcx
  bool v33; // cc
  LONGLONG v34; // r10
  char v35; // r14
  LONGLONG v36; // r12
  LONGLONG v37; // r10
  __int64 v38; // rdx
  __int64 v39; // rcx
  char v40; // al
  __int64 v41; // rcx
  __int64 v42; // r14
  unsigned int v43; // esi
  int v44; // eax
  unsigned __int8 v45; // si
  LONGLONG v46; // r9
  LONGLONG v47; // r8
  bool v48; // r13
  __int64 v49; // rcx
  bool v50; // r14
  __int64 v51; // rsi
  LONGLONG v52; // r9
  __int64 v53; // r8
  char v54; // al
  LONGLONG v55; // r8
  LONGLONG v56; // r9
  _QWORD *i; // rax
  LONGLONG v58; // rdx
  LONGLONG v59; // rcx
  LONGLONG v60; // r9
  __int64 v61; // r8
  __int64 v62; // rcx
  char v63; // al
  __int64 v64; // rcx
  LONGLONG v65; // rcx
  bool v66; // cc
  unsigned int v67; // esi
  __int64 v68; // rdx
  bool FreeBitmapRun; // si
  LONGLONG v70; // rax
  LONGLONG v71; // rcx
  bool v72; // cc
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // r8d
  bool v76; // al
  bool v77; // al
  int v78; // eax
  int v79; // ecx
  signed int IsClearOrSet; // esi
  LONGLONG v81; // rax
  __int64 TPMappedRange; // rax
  LONGLONG v83; // rsi
  LONGLONG v84; // r8
  __int64 v85; // rax
  LONGLONG v86; // rsi
  _QWORD *j; // rax
  __int64 v88; // rcx
  char v89; // al
  signed int v90; // eax
  unsigned int v91; // esi
  unsigned int *v92; // rcx
  __int64 v93; // rcx
  char v94; // cl
  LONGLONG v95; // rsi
  LARGE_INTEGER v96; // r14
  LONGLONG v97; // rcx
  __int64 v98; // r12
  LONGLONG v99; // r13
  __int64 v100; // rax
  __int64 v101; // rsi
  char NextHoleToFill; // al
  unsigned int v103; // eax
  LONGLONG v104; // rsi
  unsigned __int64 v105; // r14
  __int64 v106; // rsi
  __int64 v107; // r14
  __int64 v108; // rcx
  unsigned int *v109; // r14
  __int64 v111; // r8
  __int64 v112; // r8
  __int64 v113; // [rsp+28h] [rbp-190h]
  int v114[2]; // [rsp+30h] [rbp-188h]
  __int64 v115; // [rsp+38h] [rbp-180h]
  __int64 v116; // [rsp+40h] [rbp-178h]
  __int64 v117; // [rsp+48h] [rbp-170h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-150h] BYREF
  char v119; // [rsp+70h] [rbp-148h]
  char v120; // [rsp+71h] [rbp-147h]
  LONGLONG Lbn; // [rsp+78h] [rbp-140h] BYREF
  char v122; // [rsp+80h] [rbp-138h]
  char v123; // [rsp+81h] [rbp-137h]
  char v124; // [rsp+82h] [rbp-136h]
  char v125; // [rsp+83h] [rbp-135h]
  LONGLONG Vbn; // [rsp+88h] [rbp-130h] BYREF
  __int64 v127; // [rsp+90h] [rbp-128h]
  __int64 v128; // [rsp+98h] [rbp-120h]
  int v129; // [rsp+A0h] [rbp-118h]
  unsigned int v130; // [rsp+A4h] [rbp-114h]
  LONGLONG v131; // [rsp+A8h] [rbp-110h]
  int v132; // [rsp+B0h] [rbp-108h]
  LONGLONG v133; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v134; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v135; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v136; // [rsp+D0h] [rbp-E8h] BYREF
  unsigned int *v137; // [rsp+D8h] [rbp-E0h]
  bool v138; // [rsp+E0h] [rbp-D8h]
  char v139; // [rsp+E1h] [rbp-D7h]
  char v140; // [rsp+E2h] [rbp-D6h]
  char v141; // [rsp+E3h] [rbp-D5h]
  __int16 v142; // [rsp+E4h] [rbp-D4h]
  int v143; // [rsp+E8h] [rbp-D0h]
  unsigned int v144; // [rsp+ECh] [rbp-CCh]
  LONGLONG v145; // [rsp+F0h] [rbp-C8h]
  unsigned int v146; // [rsp+F8h] [rbp-C0h]
  __int64 v147; // [rsp+100h] [rbp-B8h]
  LONGLONG v148; // [rsp+108h] [rbp-B0h] BYREF
  LONGLONG v149; // [rsp+110h] [rbp-A8h]
  int v150; // [rsp+118h] [rbp-A0h]
  int v151; // [rsp+11Ch] [rbp-9Ch]
  __int64 v152; // [rsp+120h] [rbp-98h]
  __int64 v153; // [rsp+128h] [rbp-90h]
  __int64 v154; // [rsp+130h] [rbp-88h]
  LONGLONG v155; // [rsp+138h] [rbp-80h]
  unsigned int v156; // [rsp+140h] [rbp-78h]
  _QWORD *v157; // [rsp+148h] [rbp-70h]
  LONGLONG v158; // [rsp+150h] [rbp-68h]
  LARGE_INTEGER v159; // [rsp+158h] [rbp-60h]
  unsigned __int64 v160; // [rsp+160h] [rbp-58h]
  __int64 v161; // [rsp+168h] [rbp-50h]
  __int64 v162; // [rsp+170h] [rbp-48h]
  LONGLONG v163; // [rsp+178h] [rbp-40h]
  char v164; // [rsp+1D0h] [rbp+18h]
  __int64 v165; // [rsp+1D8h] [rbp+20h]

  v165 = a4;
  v133 = a4;
  v153 = 0LL;
  v14 = a3 + 384;
  v131 = 0LL;
  Vbn = 0LL;
  v15 = 0LL;
  v149 = 0LL;
  v148 = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v152 = 0LL;
  v16 = 0LL;
  v127 = 0LL;
  v136 = 0LL;
  v130 = 0;
  v144 = 0;
  v17 = 0;
  v164 = 0;
  v124 = 0;
  LOBYTE(v129) = 0;
  v125 = 0;
  v123 = 0;
  v128 = 0LL;
  v147 = 0LL;
  v135 = 0LL;
  LOWORD(v132) = 1;
  v18 = (_DWORD *)(a1 + 16);
  v137 = (unsigned int *)(a1 + 16);
  if ( !a1 || (*v18 & 0x100000) == 0 )
  {
    v19 = a1 + 16;
    v137 = (unsigned int *)(a1 + 16);
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      if ( a7 )
      {
        v111 = *a7;
      }
      else
      {
        v111 = -1LL;
      }
      v117 = v111;
      v20 = a6;
      McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1750, a1, a2, a3, a3 + 384, a4, a6, a5);
      v18 = (_DWORD *)v19;
      v137 = (unsigned int *)v19;
      v17 = 0;
      a4 = v165;
      v14 = a3 + 384;
      goto LABEL_6;
    }
    v17 = 0;
  }
  v20 = a6;
LABEL_6:
  if ( *(_QWORD *)(a3 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(a3 + 248) == 32
    && (!a1 || (*v18 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    if ( a7 )
    {
      v112 = *a7;
    }
    else
    {
      v112 = -1LL;
    }
    v117 = v112;
    LODWORD(v116) = a5;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1768, a1, a2, a3, v14, a4, v20, v116);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
  {
    NtfsScanEntireBitmap(a1, a2, 10, 2);
  }
  if ( a7 )
  {
    Lbn = *a7;
    v76 = NtfsAreClustersUnprotected(a2, Lbn, v20);
    Buffer = 0LL;
    v77 = !v76;
    v123 = v77;
    v138 = v77;
    if ( !a8 )
    {
      if ( v77 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000021, 0x4073Cu);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000021, 0LL, 0LL, 263996LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, v20, 0, 0LL);
      Buffer = 0LL;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)IsClearOrSet < 0xFFFFFFED
          && IsClearOrSet != -1073741802
          && IsClearOrSet != -1073741807
          && (unsigned int)(IsClearOrSet + 2147483643) > 1
          && IsClearOrSet != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IsClearOrSet, 0x40743u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, IsClearOrSet, 0LL, 0LL, 264003LL);
      }
    }
    v36 = v165;
    Vbn = v165;
    SectorCount = v20;
    *a11 = v20;
    v78 = v20 + v165 - 1;
    v145 = v20 + v165 - 1;
    LOBYTE(v78) = 0;
    v143 = v78;
    v122 = 0;
    v164 = 1;
    v120 = 1;
    v124 = 1;
    v139 = 1;
    v35 = 0;
    v119 = 0;
    goto LABEL_34;
  }
  v153 = v20 + v165 - 1;
  v161 = v153;
  if ( !a10 )
  {
    v20 = NtfsCountClustersToFill(a1, a3, v165, v20 + v165 - 1);
  }
  NtfsCheckForAvailableSpace(a1, a2, a3, v20, 1);
  if ( *(_QWORD *)(a2 + 304) < v20 + *(_QWORD *)(a2 + 312) )
  {
    *(_DWORD *)(a1 + 384) = 5;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x40772u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000188, 0LL, 0LL, 264050LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v79 = (unsigned __int8)v129;
    if ( v165 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24) )
    {
      v79 = 1;
    }
    v129 = v79;
    v140 = v79;
  }
  v21 = *a11 + v165 - 1;
  v145 = v21;
  if ( a10 )
  {
    v22 = v20;
    v131 = v20;
    v155 = v20;
    v23 = -1LL;
    v127 = -1LL;
    v136 = -1LL;
  }
  else
  {
    v22 = NtfsCountClustersToFill(a1, a3, v165, v21);
    v131 = v22;
    v155 = v22;
    v23 = v127;
  }
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 176));
  v128 = NtfsTierForFcb;
  v154 = NtfsTierForFcb;
  v28 = *(_QWORD *)(a2 + 536);
  v147 = v28;
  if ( v28 == NtfsTierForFcb )
  {
    v28 = *(_QWORD *)(a2 + 528);
    v147 = v28;
  }
  v162 = v28;
  v29 = 1;
  if ( v24 )
  {
    v29 = (int)Buffer;
  }
  v143 = v29;
  v122 = v29;
  while ( v130 < 0x80 || a5 != (_BYTE)Buffer )
  {
    if ( !v24 || v22 <= 0 )
    {
      v42 = v133;
      LOBYTE(v44) = NtfsGetNextHoleToFill(a1, a3, v133, v25, &Vbn, &v148, &v136);
      v143 = v44;
      v122 = v44;
      Buffer = 0LL;
      if ( !(_BYTE)v44 )
      {
        goto LABEL_57;
      }
      v15 = v148;
      v149 = v148;
      v23 = v136;
      v127 = v136;
      NtfsTierForFcb = v128;
      v24 = a10;
    }
    if ( v24 )
    {
      v46 = v133;
      Vbn = v133;
      v15 = v22;
      v149 = v22;
      v148 = v22;
      if ( !v22 )
      {
        break;
      }
    }
    else
    {
      v46 = Vbn;
    }
    v47 = *(_QWORD *)(a3 + 536);
    if ( v46 < v47 )
    {
      v81 = v47 - v46;
      if ( v15 < v47 - v46 )
      {
        v81 = v15;
      }
      v15 = v81;
      v149 = v81;
      v148 = v81;
      v48 = 1;
    }
    else
    {
      v48 = *(_BYTE *)(a3 + 534) == (unsigned __int8)Buffer;
    }
    if ( !v48 && (v46 < v47 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v46 - v47)) == 0) )
    {
      v23 = -1LL;
      v127 = -1LL;
      v136 = -1LL;
    }
    v119 = 1;
    if ( !v17 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 472LL) += v131;
      if ( v23 != -1 )
      {
        ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 456LL);
      }
    }
    v49 = *(_QWORD *)(a2 + 808);
    ++*(_DWORD *)(v49 + 452);
    v50 = (char)Buffer;
    v164 = 1;
    v120 = 1;
    v51 = v127;
    if ( v127 != -1 )
    {
      NtfsTieredLcnLength(v49, NtfsTierForFcb, v127, 1LL, &v135, &v134, Buffer);
      Buffer = 0LL;
      if ( v135 != -1 )
      {
        v63 = NtfsLookupCachedLcnInTier(v62, v128, v135, 0, &Lbn, &SectorCount, 0LL);
        Buffer = 0LL;
        if ( v63 )
        {
          NtfsTieredLcnLength(v64, v128, v51, SectorCount, &v135, &v134, 0LL);
          if ( (*v137 & 0x80u) != 0 )
          {
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
            v83 = TPMappedRange;
            if ( TPMappedRange < SectorCount )
            {
              NtfsRemoveCachedRun((_LIST_ENTRY *)a1, a2, TPMappedRange + Lbn, SectorCount - TPMappedRange);
              SectorCount = v83;
            }
            v51 = v127;
          }
          Buffer = 0LL;
          if ( SectorCount )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 460LL);
            v65 = SectorCount;
            v66 = v131 < SectorCount;
            if ( v131 > SectorCount )
            {
              if ( SectorCount < v15 )
              {
LABEL_110:
                *(_QWORD *)(*(_QWORD *)(a2 + 808) + 480LL) += v65;
                if ( *(_DWORD *)(a3 + 248) != 160
                  || SectorCount * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 720) )
                {
                  v50 = 1;
                }
                goto LABEL_76;
              }
              v66 = v131 < SectorCount;
            }
            if ( !v66 || (v65 = v131, v131 >= v15) )
            {
              v65 = v15;
            }
            goto LABEL_110;
          }
        }
      }
    }
LABEL_76:
    if ( v48 )
    {
      goto LABEL_77;
    }
    v52 = Vbn;
    if ( (*(_BYTE *)(a3 + 532) & 1) != 0 )
    {
      v84 = *(_QWORD *)(a3 + 536);
      if ( Vbn >= v84 && (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v84)) != 0 && v51 != -1 )
      {
        if ( !v50 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004A5, 0x40876u);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00004A5, 0LL, 0LL, 264310LL);
        }
LABEL_21:
        v30 = v129;
        goto LABEL_22;
      }
    }
    while ( 2 )
    {
      if ( v50 )
      {
        goto LABEL_21;
      }
      v30 = v129;
      if ( !(_BYTE)v129 )
      {
        v53 = (__int64)Buffer;
        if ( !v48 )
        {
          v53 = a3;
        }
        v54 = NtfsLookupCachedLcnByLengthInTier(
                (__int64)&Lbn,
                v128,
                v53,
                v52,
                v15,
                *(_DWORD *)(a3 + 248) != 160,
                v51,
                &Lbn,
                &SectorCount,
                v117);
        Buffer = 0LL;
        if ( !v54 )
        {
          goto LABEL_21;
        }
        v55 = Lbn;
        v56 = Lbn + SectorCount - 1;
        v157 = 0LL;
        v135 = -1LL;
        v134 = 0LL;
        if ( v128 && *(_QWORD *)(v128 + 32) && SectorCount )
        {
          for ( i = *(_QWORD **)(v128 + 72); i != (_QWORD *)(v128 + 72); i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v58 = i[2];
              if ( Lbn + SectorCount > v58 )
              {
                v59 = i[3];
                if ( Lbn <= v59 )
                {
                  if ( Lbn < v58 )
                  {
                    v55 = i[2];
                  }
                  if ( v56 > v59 )
                  {
                    v56 = i[3];
                  }
                  v135 = v55;
                  v134 = v56 - v55 + 1;
                  v157 = i;
                  break;
                }
              }
            }
          }
        }
        v60 = *(_QWORD *)(a2 + 1496);
        if ( Lbn < v60 && (v61 = *(_QWORD *)(a2 + 1488), SectorCount + Lbn > v61) )
        {
          NtfsRemoveCachedRun((_LIST_ENTRY *)a1, a2, v61, v60 - v61);
        }
        else
        {
          v50 = 1;
          if ( (*v137 & 0x80u) != 0 )
          {
            v85 = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
            v86 = v85;
            if ( v85 < SectorCount )
            {
              NtfsRemoveCachedRun((_LIST_ENTRY *)a1, a2, v85 + Lbn, SectorCount - v85);
              SectorCount = v86;
              v50 = v86 != 0;
            }
            v51 = v127;
          }
        }
        Buffer = 0LL;
LABEL_77:
        v52 = Vbn;
        continue;
      }
      break;
    }
LABEL_22:
    v31 = *(unsigned int *)(*(_QWORD *)(a3 + 176) + 4LL);
    v22 = v131;
    if ( (v31 & 4) != 0 )
    {
      if ( !v50 )
      {
        goto LABEL_124;
      }
      if ( SectorCount < v131 >> 1 && (v152 <= 0 || v152 >= v131) )
      {
        v50 = (char)Buffer;
      }
    }
    if ( v50 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 464LL);
      v32 = SectorCount;
      v33 = v22 < SectorCount;
      if ( v22 <= SectorCount )
      {
        goto LABEL_25;
      }
      if ( SectorCount >= v15 )
      {
        v33 = v22 < SectorCount;
LABEL_25:
        if ( !v33 || (v32 = v22, v22 >= v15) )
        {
          v32 = v15;
        }
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 488LL) += v32;
      goto LABEL_29;
    }
LABEL_124:
    v67 = v30 != 0 ? 2 : 0;
    v146 = v67;
    v119 = (char)Buffer;
    v42 = v133;
    if ( v133 < 0 || v153 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x4091Au);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    if ( v133 > v153 )
    {
      if ( *(_DWORD *)(a3 + 436) == (_DWORD)Buffer || (v31 = v133 & (-1 << *(_BYTE *)(a3 + 446)), v31 > v165) )
      {
        v43 = 128;
        v151 = 128;
        goto LABEL_58;
      }
    }
    v23 = v127;
    if ( v127 == -1 )
    {
      v23 = *(_QWORD *)(a2 + 4960);
      v127 = v23;
      v136 = v23;
      if ( v23 >= *(_QWORD *)(a2 + 1488) )
      {
        if ( v23 < *(_QWORD *)(a2 + 1496) )
        {
          v23 = *(_QWORD *)(a2 + 1496);
        }
        v127 = v23;
        v136 = v23;
      }
    }
    else
    {
      v67 |= 1u;
      v146 = v67;
    }
    NtfsTieredLcnLength(v31, v128, v23, 1LL, &v135, &v134, Buffer);
    if ( v135 == -1 )
    {
      v23 = 0LL;
      v127 = 0LL;
      v136 = 0LL;
      v68 = v128;
      for ( j = *(_QWORD **)(v128 + 72); j != (_QWORD *)(v128 + 72); j = (_QWORD *)*j )
      {
        if ( j[4] )
        {
          v23 = j[2];
          v127 = v23;
          v136 = v23;
          break;
        }
      }
    }
    else
    {
      v68 = v128;
    }
    if ( !v147 || v68 == v147 )
    {
      v67 |= 8u;
      v146 = v67;
    }
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v68, v15, v23, v67, (__int64)&Lbn, (__int64)&SectorCount);
    v70 = v152;
    Buffer = 0LL;
    if ( !v152 )
    {
      v70 = SectorCount;
    }
    v152 = v70;
    v163 = v70;
    v125 = 1;
    v141 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 468LL);
    v71 = SectorCount;
    v72 = v22 < SectorCount;
    if ( v22 <= SectorCount )
    {
      goto LABEL_136;
    }
    if ( SectorCount >= v15 )
    {
      v72 = v22 < SectorCount;
LABEL_136:
      if ( !v72 || (v71 = v22, v22 >= v15) )
      {
        v71 = v15;
      }
    }
    v73 = *(_QWORD *)(a2 + 808);
    v74 = *(_QWORD *)(v73 + 496) + v71;
    *(_QWORD *)(v73 + 496) = v74;
    if ( !SectorCount )
    {
      if ( (_WORD)v132 != 1 || (v88 = v147) == 0 )
      {
        NtfsAllocateDiskFullContext(a1, v15 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x4098Eu);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 264590LL);
      }
      goto LABEL_223;
    }
    NtfsTieredLcnLength(v74, v128, Lbn, SectorCount, &v135, &v134, 0LL);
    Buffer = 0LL;
    if ( (_BYTE)v129 )
    {
      if ( Lbn != v23 )
      {
        v133 = 0LL;
        v150 = 8;
        v75 = 8;
        if ( *(_QWORD *)(a2 + 304) < *(__int64 *)(a2 + 296) >> 4 )
        {
          v75 = 9;
        }
        v150 = v75;
        NtfsScanEntireBitmap(a1, a2, v75, 3);
        Lbn = NtfsInitializeMftZone(a1, a2, &v133, (char *)&SectorCount);
        Buffer = 0LL;
        if ( !SectorCount )
        {
          NtfsAllocateDiskFullContext(a1, v15 << *(_BYTE *)(a2 + 488));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40A09u);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 264713LL);
        }
      }
    }
    else if ( FreeBitmapRun )
    {
      v89 = NtfsReduceMftZone((_LIST_ENTRY *)a1, a2);
      Buffer = 0LL;
      if ( v89 )
      {
        SectorCount = 0LL;
        NtfsFindFreeBitmapRun(a1, a2, v128, v15, *(_QWORD *)(a2 + 1496), 8u, (__int64)&Lbn, (__int64)&SectorCount);
        Buffer = 0LL;
        if ( !SectorCount )
        {
          if ( (_WORD)v132 != 1 || (v88 = v147) == 0 )
          {
            NtfsAllocateDiskFullContext(a1, v15 << *(_BYTE *)(a2 + 488));
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x409C9u);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 264649LL);
          }
LABEL_223:
          v132 = 2;
          v142 = 2;
          NtfsTierForFcb = v88;
          v128 = v88;
          v154 = v88;
          goto LABEL_53;
        }
      }
    }
LABEL_29:
    v34 = SectorCount;
    if ( SectorCount > v22 )
    {
      v34 = v22;
    }
    SectorCount = v34;
    if ( v34 > v15 )
    {
      v34 = v15;
    }
    SectorCount = v34;
    v16 = v127;
    v35 = v119;
    v36 = Vbn;
LABEL_34:
    if ( SectorCount + Lbn > *(_QWORD *)(a2 + 5448) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000021, 0x40A4Eu);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000021, 0LL, 0LL, 264782LL);
    }
    if ( *(__int64 **)(a2 + 8224) != Buffer )
    {
      NtfsSetTPMap(a1, Lbn, SectorCount, 0);
      v91 = v90;
      Buffer = 0LL;
      if ( v90 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v90 < 0xFFFFFFED
          && v90 != -1073741802
          && v90 != -1073741807
          && (unsigned int)(v90 + 2147483643) > 1
          && v90 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v90, 0x40A65u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, v91, 0LL, 0LL, 264805LL);
      }
    }
    if ( a9 != (_BYTE)Buffer )
    {
      NtfsAddDelayedAllocation(a1, a3, v36, SectorCount, Lbn);
      goto LABEL_116;
    }
    if ( a8 == (_BYTE)Buffer || v123 != (_BYTE)Buffer )
    {
      NtfsAllocateBitmapRun(a1, a2, Lbn, SectorCount, v35 != 0);
      Buffer = 0LL;
      if ( v16 == -1 )
      {
        *(_QWORD *)(a2 + 4960) = Lbn;
      }
    }
    if ( a10 )
    {
      v92 = v137;
    }
    else if ( (*(_DWORD *)(a3 + 192) & 0x6000000) == 0 || (v92 = v137, (int)*v137 >= (int)Buffer) )
    {
      NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 176), SectorCount);
      v37 = SectorCount;
      v38 = SectorCount << *(_BYTE *)(a2 + 488);
      v39 = v38 + *(_QWORD *)(a3 + 456);
      *(_QWORD *)(a3 + 456) = v39;
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
      {
        McTemplateU0ipi_EtwWriteTransfer(v39, v38, v37, a3, v39);
      }
      goto LABEL_44;
    }
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) == 0 )
    {
      goto LABEL_45;
    }
    v93 = *v92;
    LODWORD(v115) = a10;
    v114[0] = v93;
    LODWORD(v113) = *(_DWORD *)(a3 + 192);
    McTemplateU0ipiddd_EtwWriteTransfer(
      v93,
      (unsigned int)v113,
      SectorCount,
      a3,
      *(_QWORD *)(a3 + 456),
      v113,
      *(_QWORD *)v114,
      v115);
LABEL_44:
    Buffer = 0LL;
LABEL_45:
    if ( !a10 )
    {
      v40 = NtfsAddNtfsMcbEntry(a3 + 384, v36, Lbn, SectorCount, (char)Buffer, 1u);
      Buffer = 0LL;
      if ( !v40 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x40AB6u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, 0LL, 264886LL);
      }
      if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 600) )
      {
        NtfsFreeReservedClusters(a1, a3, v36 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 0);
        Buffer = 0LL;
      }
    }
    if ( a3 == *(_QWORD *)(a2 + 72) )
    {
      v94 = *(_BYTE *)(a2 + 488);
      v95 = SectorCount << v94;
      v158 = v95;
      v96.QuadPart = v36 << v94;
      v159.QuadPart = v36 << v94;
      v97 = SectorCount << v94;
      v98 = v95;
      v134 = v95;
      v99 = v95;
      while ( v97 > 0 )
      {
        if ( v98 > 0x1000000 )
        {
          LODWORD(v95) = 0x1000000;
        }
        NtfsWriteBytes(a1, a2, a3, v96, (char *)Buffer, v95, ((unsigned int)dword_1C00A81B8 >> 19) & 4);
        v100 = (unsigned int)v95;
        v101 = v134;
        if ( v98 <= 0x1000000 )
        {
          v101 = v99;
        }
        v95 = v101 - v100;
        v134 = v95;
        v97 = v95;
        v158 = v95;
        v96.QuadPart += v100;
        v159 = v96;
        v98 = v95;
        v99 = v95;
        Buffer = 0LL;
      }
    }
    v41 = *(_QWORD *)(a2 + 48);
    v36 = Vbn;
    if ( a3 + 384 != v41 + 384 )
    {
      v41 = *(_QWORD *)(a2 + 208);
      if ( a3 + 384 != v41 + 384 )
      {
        goto LABEL_51;
      }
    }
    FsRtlAddLargeMcbEntry((PLARGE_MCB)(v41 + 624), Vbn, Lbn, SectorCount);
LABEL_116:
    Buffer = 0LL;
LABEL_51:
    v42 = SectorCount + v36;
    v133 = SectorCount + v36;
    v160 = SectorCount + v36;
    v22 = v131 - SectorCount;
    v131 = v22;
    v155 = v22;
    v43 = v130 + 1;
    v130 = v43;
    v151 = v43;
    v156 = ++v144;
    if ( v124 != (_BYTE)Buffer )
    {
      goto LABEL_58;
    }
    v15 = v149;
    v23 = v127;
    NtfsTierForFcb = v128;
LABEL_53:
    v17 = 1;
    v24 = a10;
    v25 = v145;
  }
  v42 = v133;
LABEL_57:
  v43 = v130;
LABEL_58:
  if ( (_BYTE)v143 != (_BYTE)Buffer )
  {
    NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v165, v145, &Vbn, &v148, Buffer);
    LOBYTE(Buffer) = 0;
    if ( NextHoleToFill )
    {
      if ( v43 >= 0x80 && *(_DWORD *)(a3 + 436) )
      {
        v103 = (1 << *(_BYTE *)(a3 + 446)) - 1;
        v104 = Vbn;
        if ( ((unsigned int)Vbn & v103) != 0 )
        {
          v105 = Vbn & ~(unsigned __int64)v103;
          v160 = v105;
          if ( a9 )
          {
            NtfsReleaseDelayedAllocation((_QWORD *)a1, Vbn & ~(unsigned __int64)v103, Vbn - 1, 0LL);
          }
          else
          {
            NtfsDeallocateClusters(a1, a2, a3, v105, Vbn - 1, (__int64 *)(a3 + 456));
            *(_QWORD *)(a1 + 176) = v105 + *(_QWORD *)(a1 + 176) - v104;
          }
          v104 = v105;
          Vbn = v105;
          LOBYTE(Buffer) = 0;
        }
      }
      else
      {
        v104 = Vbn;
      }
      v106 = v104 - v165;
      *a11 = v106;
      if ( !v106 )
      {
        v45 = 0;
        v120 = 0;
        goto LABEL_61;
      }
LABEL_60:
      v45 = v164;
      goto LABEL_61;
    }
  }
  if ( a10 == (_BYTE)Buffer )
  {
    goto LABEL_60;
  }
  v107 = v42 - v165;
  *a11 = v107;
  v45 = v107 != 0 ? v164 : 0;
  v120 = v45;
LABEL_61:
  if ( v45 && (v144 > 1 || v125 != (_BYTE)Buffer) && Lbn + SectorCount < *(_QWORD *)(a2 + 296) )
  {
    NtfsReadAheadCachedBitmap((_LIST_ENTRY *)a1, a2, Lbn + SectorCount);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  v109 = v137;
  if ( (!a1 || (*v137 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v108, &bitmpsup_c2997, a1, v45);
  }
  if ( *(_QWORD *)(a3 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(a3 + 248) == 32
    && (!a1 || (*v109 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(
      Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits,
      &bitmpsup_c3006,
      a1,
      v45);
  }
  return v45;
}
