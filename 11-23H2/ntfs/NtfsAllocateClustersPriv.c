/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C014F830
 * Callers:
 *     NtfsAllocateClusters @ 0x1C014F70C (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsFreeReservedClusters @ 0x1C000520C (NtfsFreeReservedClusters.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0018C74 (NtfsReleaseDelayedAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAreClustersUnprotected @ 0x1C001E1EC (NtfsAreClustersUnprotected.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001F148 (NtfsCheckForAvailableSpace.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C001F48C (NtfsLookupCachedLcnInTier.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0ipi_EtwWriteTransfer @ 0x1C004A348 (McTemplateU0ipi_EtwWriteTransfer.c)
 *     McTemplateU0ipiddd_EtwWriteTransfer @ 0x1C004A3DC (McTemplateU0ipiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppppiiqiqq_EtwWriteTransfer @ 0x1C004AAC8 (McTemplateU0ppppiiqiqq_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsDeallocateClusters @ 0x1C014D988 (NtfsDeallocateClusters.c)
 *     NtfsRunIsClearOrSet @ 0x1C014ED54 (NtfsRunIsClearOrSet.c)
 *     NtfsTieredLcnLength @ 0x1C014F37C (NtfsTieredLcnLength.c)
 *     NtfsGetNextHoleToFill @ 0x1C01510DC (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C01512E8 (NtfsCountClustersToFill.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0151488 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAllocateBitmapRun @ 0x1C015155C (NtfsAllocateBitmapRun.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C0152340 (NtfsGetNtfsTierForFcb.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C01523AC (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsRemoveCachedRun @ 0x1C015352C (NtfsRemoveCachedRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C01535F0 (NtfsAddDelayedAllocation.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0154230 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C01921C8 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0194F28 (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C020645C (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C02067EC (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C02073F0 (NtfsSetTPMap.c)
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        __int64 a6,
        LONGLONG *a7,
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
  _DWORD *v19; // rsi
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r13
  __int64 v24; // r14
  unsigned __int8 v25; // dl
  __int64 v26; // r8
  __int64 NtfsTierForFcb; // r10
  __int64 *Buffer; // r11
  __int64 v29; // rcx
  int v30; // eax
  char v31; // dl
  __int64 v32; // rcx
  LONGLONG v33; // rcx
  bool v34; // cc
  LONGLONG v35; // r10
  char v36; // r14
  LONGLONG v37; // r12
  int v38; // eax
  LONGLONG v39; // r10
  __int64 v40; // rdx
  __int64 v41; // rcx
  char v42; // al
  __int64 v43; // rcx
  LONGLONG v44; // r14
  unsigned int v45; // esi
  unsigned __int8 v46; // si
  LONGLONG v47; // r9
  LONGLONG v48; // r8
  bool v49; // r13
  __int64 v50; // rcx
  bool v51; // r14
  __int64 v52; // rsi
  int v53; // r9d
  int v54; // r8d
  char v55; // al
  LONGLONG v56; // r8
  LONGLONG v57; // r9
  _QWORD *i; // rax
  LONGLONG v59; // rdx
  LONGLONG v60; // rcx
  LONGLONG v61; // r9
  LONGLONG v62; // r8
  __int64 v63; // rcx
  char v64; // al
  __int64 v65; // rcx
  LONGLONG v66; // rcx
  bool v67; // cc
  int v68; // esi
  __int64 v69; // rdx
  char FreeBitmapRun; // si
  LONGLONG v71; // rax
  LONGLONG v72; // rcx
  bool v73; // cc
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  bool v77; // al
  bool v78; // al
  int v79; // eax
  int v80; // ecx
  int IsClearOrSet; // esi
  LONGLONG v82; // rax
  __int64 TPMappedRange; // rax
  LONGLONG v84; // rsi
  LONGLONG v85; // r8
  __int64 v86; // rax
  LONGLONG v87; // rsi
  _QWORD *j; // rax
  __int64 v89; // rcx
  char v90; // al
  signed int v91; // eax
  int v92; // esi
  unsigned int *v93; // rcx
  __int64 v94; // rcx
  char v95; // cl
  LONGLONG v96; // rsi
  LARGE_INTEGER v97; // r14
  LONGLONG v98; // rcx
  __int64 v99; // r12
  LONGLONG v100; // r13
  __int64 v101; // rax
  __int64 v102; // rsi
  char v103; // al
  unsigned int v104; // eax
  LONGLONG v105; // rsi
  unsigned __int64 v106; // r14
  LONGLONG v107; // rsi
  __int64 v108; // r14
  __int64 v109; // rcx
  unsigned int *v110; // r14
  LONGLONG v112; // r8
  __int64 v113; // r8
  __int64 v114; // [rsp+28h] [rbp-190h]
  int v115[2]; // [rsp+30h] [rbp-188h]
  __int64 v116; // [rsp+38h] [rbp-180h]
  __int64 v117; // [rsp+40h] [rbp-178h]
  __int64 v118; // [rsp+48h] [rbp-170h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-150h] BYREF
  char v120; // [rsp+70h] [rbp-148h]
  char v121; // [rsp+71h] [rbp-147h]
  LONGLONG Lbn; // [rsp+78h] [rbp-140h] BYREF
  char v123; // [rsp+80h] [rbp-138h]
  char v124; // [rsp+81h] [rbp-137h]
  char v125; // [rsp+82h] [rbp-136h]
  char v126; // [rsp+83h] [rbp-135h]
  LONGLONG Vbn; // [rsp+88h] [rbp-130h] BYREF
  __int64 v128; // [rsp+90h] [rbp-128h]
  __int64 v129; // [rsp+98h] [rbp-120h]
  int v130; // [rsp+A0h] [rbp-118h]
  unsigned int v131; // [rsp+A4h] [rbp-114h]
  LONGLONG v132; // [rsp+A8h] [rbp-110h]
  int v133; // [rsp+B0h] [rbp-108h]
  LONGLONG v134; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v135; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v136; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v137; // [rsp+D0h] [rbp-E8h] BYREF
  unsigned int *v138; // [rsp+D8h] [rbp-E0h]
  bool v139; // [rsp+E0h] [rbp-D8h]
  char v140; // [rsp+E1h] [rbp-D7h]
  char v141; // [rsp+E2h] [rbp-D6h]
  char v142; // [rsp+E3h] [rbp-D5h]
  __int16 v143; // [rsp+E4h] [rbp-D4h]
  int NextHoleToFill; // [rsp+E8h] [rbp-D0h]
  unsigned int v145; // [rsp+ECh] [rbp-CCh]
  __int64 v146; // [rsp+F0h] [rbp-C8h]
  int v147; // [rsp+F8h] [rbp-C0h]
  __int64 v148; // [rsp+100h] [rbp-B8h]
  LONGLONG v149; // [rsp+108h] [rbp-B0h] BYREF
  LONGLONG v150; // [rsp+110h] [rbp-A8h]
  int v151; // [rsp+118h] [rbp-A0h]
  int v152; // [rsp+11Ch] [rbp-9Ch]
  __int64 v153; // [rsp+120h] [rbp-98h]
  __int64 v154; // [rsp+128h] [rbp-90h]
  __int64 v155; // [rsp+130h] [rbp-88h]
  __int64 v156; // [rsp+138h] [rbp-80h]
  unsigned int v157; // [rsp+140h] [rbp-78h]
  _QWORD *v158; // [rsp+148h] [rbp-70h]
  LONGLONG v159; // [rsp+150h] [rbp-68h]
  LARGE_INTEGER v160; // [rsp+158h] [rbp-60h]
  unsigned __int64 v161; // [rsp+160h] [rbp-58h]
  __int64 v162; // [rsp+168h] [rbp-50h]
  __int64 v163; // [rsp+170h] [rbp-48h]
  LONGLONG v164; // [rsp+178h] [rbp-40h]
  char v165; // [rsp+1D0h] [rbp+18h]
  LONGLONG v166; // [rsp+1D8h] [rbp+20h]

  v166 = a4;
  v134 = a4;
  v154 = 0LL;
  v14 = a3 + 384;
  v132 = 0LL;
  Vbn = 0LL;
  v15 = 0LL;
  v150 = 0LL;
  v149 = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v153 = 0LL;
  v16 = 0LL;
  v128 = 0LL;
  v137 = 0LL;
  v131 = 0;
  v145 = 0;
  v17 = 0;
  v165 = 0;
  v125 = 0;
  LOBYTE(v130) = 0;
  v126 = 0;
  v124 = 0;
  v129 = 0LL;
  v148 = 0LL;
  v136 = 0LL;
  LOWORD(v133) = 1;
  v18 = (_DWORD *)(a1 + 16);
  v138 = (unsigned int *)(a1 + 16);
  if ( !a1 || (*v18 & 0x100000) == 0 )
  {
    v19 = (_DWORD *)(a1 + 16);
    v138 = (unsigned int *)(a1 + 16);
    if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
    {
      if ( a7 )
        v112 = *a7;
      else
        v112 = -1LL;
      v118 = v112;
      v20 = a6;
      McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1750, a1, a2, a3, a3 + 384, a4, a6, a5);
      v18 = v19;
      v138 = v19;
      v17 = 0;
      a4 = v166;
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
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
  {
    if ( a7 )
      v113 = *a7;
    else
      v113 = -1LL;
    v118 = v113;
    LODWORD(v117) = a5;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1768, a1, a2, a3, v14, a4, v20, v117);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  if ( a7 )
  {
    Lbn = *a7;
    v77 = NtfsAreClustersUnprotected(a2, Lbn, v20);
    Buffer = 0LL;
    v78 = !v77;
    v124 = v78;
    v139 = v78;
    if ( !a8 )
    {
      if ( v78 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 0x4073Cu);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263996LL);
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
          NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 0x40743u);
        }
        NtfsRaiseStatusInternal(a1, IsClearOrSet, 0, 0, 264003LL);
      }
    }
    v37 = v166;
    Vbn = v166;
    SectorCount = v20;
    *a11 = v20;
    v79 = v20 + v166 - 1;
    v146 = v20 + v166 - 1;
    LOBYTE(v79) = 0;
    NextHoleToFill = v79;
    v123 = 0;
    v165 = 1;
    v121 = 1;
    v125 = 1;
    v140 = 1;
    v36 = 0;
    v120 = 0;
    goto LABEL_34;
  }
  v154 = v20 + v166 - 1;
  v162 = v154;
  if ( !a10 )
    v20 = NtfsCountClustersToFill(a1, a3, v166, v20 + v166 - 1);
  NtfsCheckForAvailableSpace(a1, a2, a3, v20, 1);
  if ( *(_QWORD *)(a2 + 304) < v20 + *(_QWORD *)(a2 + 312) )
  {
    *(_DWORD *)(a1 + 384) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x40772u);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 264050LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v80 = (unsigned __int8)v130;
    if ( v166 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24) )
      v80 = 1;
    v130 = v80;
    v141 = v80;
  }
  v22 = *a11 + v166 - 1;
  v146 = v22;
  LOBYTE(v21) = a10;
  if ( a10 )
  {
    v23 = v20;
    v132 = v20;
    v156 = v20;
    v24 = -1LL;
    v128 = -1LL;
    v137 = -1LL;
  }
  else
  {
    v23 = NtfsCountClustersToFill(a1, a3, v166, v22);
    v132 = v23;
    v156 = v23;
    v24 = v128;
    LOBYTE(v21) = 0;
    v22 = v146;
  }
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 176), v21, v22);
  v129 = NtfsTierForFcb;
  v155 = NtfsTierForFcb;
  v29 = *(_QWORD *)(a2 + 536);
  v148 = v29;
  if ( v29 == NtfsTierForFcb )
  {
    v29 = *(_QWORD *)(a2 + 528);
    v148 = v29;
  }
  v163 = v29;
  v30 = 1;
  if ( v25 )
    v30 = (int)Buffer;
  NextHoleToFill = v30;
  v123 = v30;
  while ( v131 < 0x80 || a5 != (_BYTE)Buffer )
  {
    if ( !v25 || v23 <= 0 )
    {
      v44 = v134;
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v134, v26, &Vbn, &v149, &v137);
      v123 = NextHoleToFill;
      Buffer = 0LL;
      if ( !(_BYTE)NextHoleToFill )
        goto LABEL_57;
      v15 = v149;
      v150 = v149;
      v24 = v137;
      v128 = v137;
      NtfsTierForFcb = v129;
      v25 = a10;
    }
    if ( v25 )
    {
      v47 = v134;
      Vbn = v134;
      v15 = v23;
      v150 = v23;
      v149 = v23;
      if ( !v23 )
        break;
    }
    else
    {
      v47 = Vbn;
    }
    v48 = *(_QWORD *)(a3 + 536);
    if ( v47 < v48 )
    {
      v82 = v48 - v47;
      if ( v15 < v48 - v47 )
        v82 = v15;
      v15 = v82;
      v150 = v82;
      v149 = v82;
      v49 = 1;
    }
    else
    {
      v49 = *(_BYTE *)(a3 + 534) == (unsigned __int8)Buffer;
    }
    if ( !v49 && (v47 < v48 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v47 - v48)) == 0) )
    {
      v24 = -1LL;
      v128 = -1LL;
      v137 = -1LL;
    }
    v120 = 1;
    if ( !v17 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 472LL) += v132;
      if ( v24 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 456LL);
    }
    v50 = *(_QWORD *)(a2 + 808);
    ++*(_DWORD *)(v50 + 452);
    v51 = (char)Buffer;
    v165 = 1;
    v121 = 1;
    v52 = v128;
    if ( v128 != -1 )
    {
      NtfsTieredLcnLength(v50, NtfsTierForFcb, v128, 1LL, &v136, &v135, Buffer);
      Buffer = 0LL;
      if ( v136 != -1 )
      {
        v64 = NtfsLookupCachedLcnInTier(v63, v129, v136, 0, &Lbn, &SectorCount, 0LL);
        Buffer = 0LL;
        if ( v64 )
        {
          NtfsTieredLcnLength(v65, v129, v52, SectorCount, &v136, &v135, 0LL);
          if ( (*v138 & 0x80u) != 0 )
          {
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
            v84 = TPMappedRange;
            if ( TPMappedRange < SectorCount )
            {
              NtfsRemoveCachedRun(a1, a2, TPMappedRange + Lbn, SectorCount - TPMappedRange);
              SectorCount = v84;
            }
            v52 = v128;
          }
          Buffer = 0LL;
          if ( SectorCount )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 460LL);
            v66 = SectorCount;
            v67 = v132 < SectorCount;
            if ( v132 > SectorCount )
            {
              if ( SectorCount < v15 )
              {
LABEL_110:
                *(_QWORD *)(*(_QWORD *)(a2 + 808) + 480LL) += v66;
                if ( *(_DWORD *)(a3 + 248) != 160
                  || SectorCount * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 720) )
                {
                  v51 = 1;
                }
                goto LABEL_76;
              }
              v67 = v132 < SectorCount;
            }
            if ( !v67 || (v66 = v132, v132 >= v15) )
              v66 = v15;
            goto LABEL_110;
          }
        }
      }
    }
LABEL_76:
    if ( v49 )
      goto LABEL_77;
    v53 = Vbn;
    if ( (*(_BYTE *)(a3 + 532) & 1) != 0 )
    {
      v85 = *(_QWORD *)(a3 + 536);
      if ( Vbn >= v85 && (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v85)) != 0 && v52 != -1 )
      {
        if ( !v51 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00004A5, 0x40876u);
          NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264310LL);
        }
LABEL_21:
        v31 = v130;
        goto LABEL_22;
      }
    }
    while ( 2 )
    {
      if ( v51 )
        goto LABEL_21;
      v31 = v130;
      if ( !(_BYTE)v130 )
      {
        v54 = (int)Buffer;
        if ( !v49 )
          v54 = a3;
        v55 = NtfsLookupCachedLcnByLengthInTier(
                (unsigned int)&Lbn,
                v129,
                v54,
                v53,
                v15,
                *(_DWORD *)(a3 + 248) != 160,
                v52,
                (__int64)&Lbn,
                (__int64)&SectorCount,
                v118);
        Buffer = 0LL;
        if ( !v55 )
          goto LABEL_21;
        v56 = Lbn;
        v57 = Lbn + SectorCount - 1;
        v158 = 0LL;
        v136 = -1LL;
        v135 = 0LL;
        if ( v129 && *(_QWORD *)(v129 + 32) && SectorCount )
        {
          for ( i = *(_QWORD **)(v129 + 72); i != (_QWORD *)(v129 + 72); i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v59 = i[2];
              if ( Lbn + SectorCount > v59 )
              {
                v60 = i[3];
                if ( Lbn <= v60 )
                {
                  if ( Lbn < v59 )
                    v56 = i[2];
                  if ( v57 > v60 )
                    v57 = i[3];
                  v136 = v56;
                  v135 = v57 - v56 + 1;
                  v158 = i;
                  break;
                }
              }
            }
          }
        }
        v61 = *(_QWORD *)(a2 + 1496);
        if ( Lbn < v61 && (v62 = *(_QWORD *)(a2 + 1488), SectorCount + Lbn > v62) )
        {
          NtfsRemoveCachedRun(a1, a2, v62, v61 - v62);
        }
        else
        {
          v51 = 1;
          if ( (*v138 & 0x80u) != 0 )
          {
            v86 = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
            v87 = v86;
            if ( v86 < SectorCount )
            {
              NtfsRemoveCachedRun(a1, a2, v86 + Lbn, SectorCount - v86);
              SectorCount = v87;
              v51 = v87 != 0;
            }
            v52 = v128;
          }
        }
        Buffer = 0LL;
LABEL_77:
        v53 = Vbn;
        continue;
      }
      break;
    }
LABEL_22:
    v32 = *(unsigned int *)(*(_QWORD *)(a3 + 176) + 4LL);
    v23 = v132;
    if ( (v32 & 4) != 0 )
    {
      if ( !v51 )
        goto LABEL_124;
      if ( SectorCount < v132 >> 1 && (v153 <= 0 || v153 >= v132) )
        v51 = (char)Buffer;
    }
    if ( v51 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 464LL);
      v33 = SectorCount;
      v34 = v23 < SectorCount;
      if ( v23 <= SectorCount )
        goto LABEL_25;
      if ( SectorCount >= v15 )
      {
        v34 = v23 < SectorCount;
LABEL_25:
        if ( !v34 || (v33 = v23, v23 >= v15) )
          v33 = v15;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 488LL) += v33;
      goto LABEL_29;
    }
LABEL_124:
    v68 = v31 != 0 ? 2 : 0;
    v147 = v68;
    v120 = (char)Buffer;
    v44 = v134;
    if ( v134 < 0 || v154 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x4091Au);
      ExRaiseStatus(-1073741437);
    }
    if ( v134 > v154 )
    {
      if ( *(_DWORD *)(a3 + 436) == (_DWORD)Buffer || (v32 = v134 & (-1 << *(_BYTE *)(a3 + 446)), v32 > v166) )
      {
        v45 = 128;
        v152 = 128;
        goto LABEL_58;
      }
    }
    v24 = v128;
    if ( v128 == -1 )
    {
      v24 = *(_QWORD *)(a2 + 4960);
      v128 = v24;
      v137 = v24;
      if ( v24 >= *(_QWORD *)(a2 + 1488) )
      {
        if ( v24 < *(_QWORD *)(a2 + 1496) )
          v24 = *(_QWORD *)(a2 + 1496);
        v128 = v24;
        v137 = v24;
      }
    }
    else
    {
      v68 |= 1u;
      v147 = v68;
    }
    NtfsTieredLcnLength(v32, v129, v24, 1LL, &v136, &v135, Buffer);
    if ( v136 == -1 )
    {
      v24 = 0LL;
      v128 = 0LL;
      v137 = 0LL;
      v69 = v129;
      for ( j = *(_QWORD **)(v129 + 72); j != (_QWORD *)(v129 + 72); j = (_QWORD *)*j )
      {
        if ( j[4] )
        {
          v24 = j[2];
          v128 = v24;
          v137 = v24;
          break;
        }
      }
    }
    else
    {
      v69 = v129;
    }
    if ( !v148 || v69 == v148 )
    {
      v68 |= 8u;
      v147 = v68;
    }
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v69, v15, v24, v68, &Lbn, &SectorCount);
    v71 = v153;
    Buffer = 0LL;
    if ( !v153 )
      v71 = SectorCount;
    v153 = v71;
    v164 = v71;
    v126 = 1;
    v142 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 468LL);
    v72 = SectorCount;
    v73 = v23 < SectorCount;
    if ( v23 <= SectorCount )
      goto LABEL_136;
    if ( SectorCount >= v15 )
    {
      v73 = v23 < SectorCount;
LABEL_136:
      if ( !v73 || (v72 = v23, v23 >= v15) )
        v72 = v15;
    }
    v74 = *(_QWORD *)(a2 + 808);
    v75 = *(_QWORD *)(v74 + 496) + v72;
    *(_QWORD *)(v74 + 496) = v75;
    if ( !SectorCount )
    {
      if ( (_WORD)v133 != 1 || (v89 = v148) == 0 )
      {
        NtfsAllocateDiskFullContext(a1, v15 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x4098Eu);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264590LL);
      }
      goto LABEL_223;
    }
    NtfsTieredLcnLength(v75, v129, Lbn, SectorCount, &v136, &v135, 0LL);
    Buffer = 0LL;
    if ( (_BYTE)v130 )
    {
      if ( Lbn != v24 )
      {
        v134 = 0LL;
        v151 = 8;
        v76 = 8LL;
        if ( *(_QWORD *)(a2 + 304) < *(__int64 *)(a2 + 296) >> 4 )
          v76 = 9LL;
        v151 = v76;
        NtfsScanEntireBitmap(a1, a2, v76);
        Lbn = NtfsInitializeMftZone(a1, a2, &v134, &SectorCount);
        Buffer = 0LL;
        if ( !SectorCount )
        {
          NtfsAllocateDiskFullContext(a1, v15 << *(_BYTE *)(a2 + 488));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40A09u);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264713LL);
        }
      }
    }
    else if ( FreeBitmapRun )
    {
      v90 = NtfsReduceMftZone(a1, a2);
      Buffer = 0LL;
      if ( v90 )
      {
        SectorCount = 0LL;
        NtfsFindFreeBitmapRun(a1, a2, v129, v15, *(_QWORD *)(a2 + 1496), 8, &Lbn, &SectorCount);
        Buffer = 0LL;
        if ( !SectorCount )
        {
          if ( (_WORD)v133 != 1 || (v89 = v148) == 0 )
          {
            NtfsAllocateDiskFullContext(a1, v15 << *(_BYTE *)(a2 + 488));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x409C9u);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264649LL);
          }
LABEL_223:
          v133 = 2;
          v143 = 2;
          NtfsTierForFcb = v89;
          v129 = v89;
          v155 = v89;
          goto LABEL_53;
        }
      }
    }
LABEL_29:
    v35 = SectorCount;
    if ( SectorCount > v23 )
      v35 = v23;
    SectorCount = v35;
    if ( v35 > v15 )
      v35 = v15;
    SectorCount = v35;
    v16 = v128;
    v36 = v120;
    v37 = Vbn;
LABEL_34:
    if ( SectorCount + Lbn > *(_QWORD *)(a2 + 5448) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 0x40A4Eu);
      NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 264782LL);
    }
    if ( *(__int64 **)(a2 + 8224) != Buffer )
    {
      v91 = NtfsSetTPMap(a1, Lbn, SectorCount, 0LL);
      v92 = v91;
      Buffer = 0LL;
      if ( v91 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v91 < 0xFFFFFFED
          && v91 != -1073741802
          && v91 != -1073741807
          && (unsigned int)(v91 + 2147483643) > 1
          && v91 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v91, 0x40A65u);
        }
        NtfsRaiseStatusInternal(a1, v92, 0, 0, 264805LL);
      }
    }
    if ( a9 != (_BYTE)Buffer )
    {
      NtfsAddDelayedAllocation(a1, a3, v37, SectorCount, Lbn);
      goto LABEL_116;
    }
    if ( a8 == (_BYTE)Buffer || v124 != (_BYTE)Buffer )
    {
      v38 = (int)Buffer;
      LOBYTE(v38) = v36 != 0;
      NtfsAllocateBitmapRun(a1, a2, Lbn, SectorCount, v38);
      Buffer = 0LL;
      if ( v16 == -1 )
        *(_QWORD *)(a2 + 4960) = Lbn;
    }
    if ( a10 )
    {
      v93 = v138;
    }
    else if ( (*(_DWORD *)(a3 + 192) & 0x6000000) == 0 || (v93 = v138, (int)*v138 >= (int)Buffer) )
    {
      NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 176), SectorCount);
      v39 = SectorCount;
      v40 = SectorCount << *(_BYTE *)(a2 + 488);
      v41 = v40 + *(_QWORD *)(a3 + 456);
      *(_QWORD *)(a3 + 456) = v41;
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
        McTemplateU0ipi_EtwWriteTransfer(v41, v40, v39, a3, v41);
      goto LABEL_44;
    }
    if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) == 0 )
      goto LABEL_45;
    v94 = *v93;
    LODWORD(v116) = a10;
    v115[0] = v94;
    LODWORD(v114) = *(_DWORD *)(a3 + 192);
    McTemplateU0ipiddd_EtwWriteTransfer(
      v94,
      (unsigned int)v114,
      SectorCount,
      a3,
      *(_QWORD *)(a3 + 456),
      v114,
      *(_QWORD *)v115,
      v116);
LABEL_44:
    Buffer = 0LL;
LABEL_45:
    if ( !a10 )
    {
      v42 = NtfsAddNtfsMcbEntry(a3 + 384, v37, Lbn, SectorCount, (char)Buffer, 1u);
      Buffer = 0LL;
      if ( !v42 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x40AB6u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264886LL);
      }
      if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 600) )
      {
        NtfsFreeReservedClusters(a1, a3, v37 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 0);
        Buffer = 0LL;
      }
    }
    if ( a3 == *(_QWORD *)(a2 + 72) )
    {
      v95 = *(_BYTE *)(a2 + 488);
      v96 = SectorCount << v95;
      v159 = v96;
      v97.QuadPart = v37 << v95;
      v160.QuadPart = v37 << v95;
      v98 = SectorCount << v95;
      v99 = v96;
      v135 = v96;
      v100 = v96;
      while ( v98 > 0 )
      {
        if ( v99 > 0x1000000 )
          LODWORD(v96) = 0x1000000;
        NtfsWriteBytes(a1, a2, a3, v97, (char *)Buffer, v96, ((unsigned int)dword_1C00A81B8 >> 19) & 4);
        v101 = (unsigned int)v96;
        v102 = v135;
        if ( v99 <= 0x1000000 )
          v102 = v100;
        v96 = v102 - v101;
        v135 = v96;
        v98 = v96;
        v159 = v96;
        v97.QuadPart += v101;
        v160 = v97;
        v99 = v96;
        v100 = v96;
        Buffer = 0LL;
      }
    }
    v43 = *(_QWORD *)(a2 + 48);
    v37 = Vbn;
    if ( a3 + 384 != v43 + 384 )
    {
      v43 = *(_QWORD *)(a2 + 208);
      if ( a3 + 384 != v43 + 384 )
        goto LABEL_51;
    }
    FsRtlAddLargeMcbEntry((PLARGE_MCB)(v43 + 624), Vbn, Lbn, SectorCount);
LABEL_116:
    Buffer = 0LL;
LABEL_51:
    v44 = SectorCount + v37;
    v134 = SectorCount + v37;
    v161 = SectorCount + v37;
    v23 = v132 - SectorCount;
    v132 = v23;
    v156 = v23;
    v45 = v131 + 1;
    v131 = v45;
    v152 = v45;
    v157 = ++v145;
    if ( v125 != (_BYTE)Buffer )
      goto LABEL_58;
    v15 = v150;
    v24 = v128;
    NtfsTierForFcb = v129;
LABEL_53:
    v17 = 1;
    v25 = a10;
    v26 = v146;
  }
  v44 = v134;
LABEL_57:
  v45 = v131;
LABEL_58:
  if ( (_BYTE)NextHoleToFill != (_BYTE)Buffer )
  {
    v103 = NtfsGetNextHoleToFill(a1, a3, v166, v146, &Vbn, &v149, Buffer);
    LOBYTE(Buffer) = 0;
    if ( v103 )
    {
      if ( v45 >= 0x80 && *(_DWORD *)(a3 + 436) )
      {
        v104 = (1 << *(_BYTE *)(a3 + 446)) - 1;
        v105 = Vbn;
        if ( ((unsigned int)Vbn & v104) != 0 )
        {
          v106 = Vbn & ~(unsigned __int64)v104;
          v161 = v106;
          if ( a9 )
          {
            NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v104, Vbn - 1, 0LL);
          }
          else
          {
            NtfsDeallocateClusters(a1, a2, a3, v106, Vbn - 1, (__int64 *)(a3 + 456));
            *(_QWORD *)(a1 + 176) = v106 + *(_QWORD *)(a1 + 176) - v105;
          }
          v105 = v106;
          Vbn = v106;
          LOBYTE(Buffer) = 0;
        }
      }
      else
      {
        v105 = Vbn;
      }
      v107 = v105 - v166;
      *a11 = v107;
      if ( !v107 )
      {
        v46 = 0;
        v121 = 0;
        goto LABEL_61;
      }
LABEL_60:
      v46 = v165;
      goto LABEL_61;
    }
  }
  if ( a10 == (_BYTE)Buffer )
    goto LABEL_60;
  v108 = v44 - v166;
  *a11 = v108;
  v46 = v108 != 0 ? v165 : 0;
  v121 = v46;
LABEL_61:
  if ( v46 && (v145 > 1 || v126 != (_BYTE)Buffer) && Lbn + SectorCount < *(_QWORD *)(a2 + 296) )
    NtfsReadAheadCachedBitmap(a1, a2, Lbn + SectorCount);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  v110 = v138;
  if ( (!a1 || (*v138 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v109, &bitmpsup_c2997, a1, v46);
  }
  if ( *(_QWORD *)(a3 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(a3 + 248) == 32
    && (!a1 || (*v110 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(
      Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits,
      &bitmpsup_c3006,
      a1,
      v46);
  }
  return v46;
}
