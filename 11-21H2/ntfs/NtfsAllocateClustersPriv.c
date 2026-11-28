/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C0140DD0
 * Callers:
 *     NtfsAllocateClusters @ 0x1C0142948 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C0006044 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C0006388 (NtfsAreClustersUnprotected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeReservedClusters @ 0x1C000E384 (NtfsFreeReservedClusters.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00184E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0026D64 (NtfsLookupCachedLcnInTier.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0ipi_EtwWriteTransfer @ 0x1C004781C (McTemplateU0ipi_EtwWriteTransfer.c)
 *     McTemplateU0ipiddd_EtwWriteTransfer @ 0x1C00478B0 (McTemplateU0ipiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppppiiqiqq_EtwWriteTransfer @ 0x1C0047F9C (McTemplateU0ppppiiqiqq_EtwWriteTransfer.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsTieredLcnLength @ 0x1C00D14D8 (NtfsTieredLcnLength.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D1EE8 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C013FE3C (NtfsAllocateBitmapRun.c)
 *     NtfsGetNextHoleToFill @ 0x1C0142538 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C014273C (NtfsCountClustersToFill.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0142874 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C014C8D4 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C01515D4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C01523E8 (NtfsGetNtfsTierForFcb.c)
 *     NtfsAddDelayedAllocation @ 0x1C0155548 (NtfsAddDelayedAllocation.c)
 *     NtfsRemoveCachedRun @ 0x1C0155818 (NtfsRemoveCachedRun.c)
 *     NtfsInitializeMftZone @ 0x1C0193B04 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01A89BC (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C01FCF14 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01FD294 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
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
  LONGLONG v14; // rdi
  __int64 v15; // r10
  LONGLONG v16; // r13
  __int64 v17; // r12
  LONGLONG v18; // r8
  __int64 v19; // r14
  __int64 v20; // r8
  bool v21; // al
  __int64 *Buffer; // r11
  bool v23; // al
  int IsClearOrSet; // edi
  int v25; // eax
  char v26; // r14
  int v27; // ecx
  __int64 v28; // r9
  __int64 v29; // r12
  __int64 v30; // r14
  unsigned __int8 v31; // r8
  __int64 NtfsTierForFcb; // r10
  __int64 v33; // rcx
  int v34; // eax
  LONGLONG v35; // r9
  unsigned int v36; // r14d
  char v37; // al
  unsigned int v38; // eax
  LONGLONG v39; // rdi
  unsigned __int64 v40; // r14
  LONGLONG v41; // r8
  LONGLONG v42; // rax
  bool v43; // r12
  bool v44; // r14
  __int64 v45; // rdi
  __int64 v46; // rcx
  char v47; // al
  __int64 v48; // rcx
  __int64 TPMappedRange; // rax
  LONGLONG v50; // rdi
  LONGLONG v51; // rcx
  bool v52; // cc
  int v53; // r9d
  LONGLONG v54; // r8
  char v55; // dl
  int v56; // r8d
  char v57; // al
  LONGLONG v58; // r8
  LONGLONG v59; // r11
  _QWORD *i; // rax
  LONGLONG v61; // rdx
  LONGLONG v62; // rcx
  LONGLONG v63; // r9
  LONGLONG v64; // r8
  __int64 v65; // rax
  LONGLONG v66; // rdi
  __int64 v67; // rcx
  LONGLONG v68; // rcx
  bool v69; // cc
  LONGLONG v70; // r10
  int v71; // edi
  __int64 v72; // rdx
  _QWORD *j; // rax
  char FreeBitmapRun; // di
  LONGLONG v75; // rax
  LONGLONG v76; // rcx
  bool v77; // cc
  char v78; // al
  __int64 v79; // r8
  signed int v80; // eax
  int v81; // edi
  LONGLONG v82; // rdi
  LONGLONG v83; // r10
  __int64 v84; // rdx
  __int64 v85; // rcx
  BOOLEAN v86; // al
  char v87; // cl
  LONGLONG v88; // rdi
  LONGLONG v89; // r14
  LONGLONG v90; // r12
  __int64 v91; // rax
  __int64 v92; // rcx
  LONGLONG v93; // rdi
  unsigned __int8 v94; // di
  LONGLONG v95; // rdi
  __int64 v96; // rcx
  LONGLONG *v98; // [rsp+28h] [rbp-180h]
  __int64 *v99; // [rsp+30h] [rbp-178h]
  __int64 v100; // [rsp+38h] [rbp-170h]
  __int64 v101; // [rsp+40h] [rbp-168h]
  __int64 v102; // [rsp+48h] [rbp-160h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-140h] BYREF
  char v104; // [rsp+70h] [rbp-138h]
  char v105; // [rsp+71h] [rbp-137h]
  LONGLONG Lbn; // [rsp+78h] [rbp-130h] BYREF
  char v107; // [rsp+80h] [rbp-128h]
  char v108; // [rsp+81h] [rbp-127h]
  char v109; // [rsp+82h] [rbp-126h]
  char v110; // [rsp+83h] [rbp-125h]
  LONGLONG Vbn; // [rsp+88h] [rbp-120h]
  __int64 v112; // [rsp+90h] [rbp-118h]
  __int64 v113; // [rsp+98h] [rbp-110h]
  int v114; // [rsp+A0h] [rbp-108h]
  unsigned int v115; // [rsp+A4h] [rbp-104h]
  LONGLONG v116; // [rsp+A8h] [rbp-100h]
  int v117; // [rsp+B0h] [rbp-F8h]
  __int64 v118; // [rsp+B8h] [rbp-F0h] BYREF
  LONGLONG v119; // [rsp+C0h] [rbp-E8h] BYREF
  bool v120; // [rsp+C8h] [rbp-E0h]
  char v121; // [rsp+C9h] [rbp-DFh]
  char v122; // [rsp+CAh] [rbp-DEh]
  char v123; // [rsp+CBh] [rbp-DDh]
  __int16 v124; // [rsp+CCh] [rbp-DCh]
  int NextHoleToFill; // [rsp+D0h] [rbp-D8h]
  unsigned int v126; // [rsp+D4h] [rbp-D4h]
  __int64 v127; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v128; // [rsp+E0h] [rbp-C8h]
  int v129; // [rsp+E8h] [rbp-C0h]
  __int64 v130; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v131; // [rsp+F8h] [rbp-B0h]
  LONGLONG v132; // [rsp+100h] [rbp-A8h] BYREF
  int v133; // [rsp+108h] [rbp-A0h]
  int v134; // [rsp+10Ch] [rbp-9Ch]
  __int64 v135; // [rsp+110h] [rbp-98h]
  __int64 v136; // [rsp+118h] [rbp-90h]
  __int64 v137; // [rsp+120h] [rbp-88h]
  __int64 v138; // [rsp+128h] [rbp-80h]
  unsigned int v139; // [rsp+130h] [rbp-78h]
  _QWORD *v140; // [rsp+138h] [rbp-70h]
  LONGLONG v141; // [rsp+140h] [rbp-68h]
  LONGLONG v142; // [rsp+148h] [rbp-60h]
  unsigned __int64 v143; // [rsp+150h] [rbp-58h]
  __int64 v144; // [rsp+158h] [rbp-50h]
  __int64 v145; // [rsp+160h] [rbp-48h]
  LONGLONG v146; // [rsp+168h] [rbp-40h]
  char v147; // [rsp+1C0h] [rbp+18h]
  LONGLONG v148; // [rsp+1C8h] [rbp+20h]

  v148 = a4;
  v14 = a4;
  v127 = a4;
  v136 = 0LL;
  v15 = a3 + 384;
  v116 = 0LL;
  Vbn = 0LL;
  v16 = 0LL;
  v132 = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v135 = 0LL;
  v17 = 0LL;
  v112 = 0LL;
  v118 = 0LL;
  v115 = 0;
  v126 = 0;
  v147 = 0;
  v109 = 0;
  LOBYTE(v114) = 0;
  v110 = 0;
  v108 = 0;
  v113 = 0LL;
  v131 = 0LL;
  v119 = 0LL;
  LOWORD(v117) = 1;
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) == 0 )
  {
    v19 = a6;
  }
  else
  {
    if ( a7 )
      v18 = *a7;
    else
      v18 = -1LL;
    v102 = v18;
    v19 = a6;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1689, a1, a2, a3, a3 + 384, a4, a6, a5);
    a4 = v148;
    v15 = a3 + 384;
  }
  if ( *(_QWORD *)(a3 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(a3 + 248) == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    if ( a7 )
      v20 = *a7;
    else
      v20 = -1LL;
    v102 = v20;
    LODWORD(v101) = a5;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1707, a1, a2, a3, v15, a4, v19, v101);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  if ( a7 )
  {
    Lbn = *a7;
    v21 = NtfsAreClustersUnprotected(a2, Lbn, v19);
    Buffer = 0LL;
    v23 = !v21;
    v108 = v23;
    v120 = v23;
    if ( !a8 )
    {
      if ( v23 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 0x406FFu);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263935LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, v19, 0, 0LL);
      Buffer = 0LL;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)IsClearOrSet < 0xFFFFFFED
          && IsClearOrSet != -1073741802
          && (unsigned int)(IsClearOrSet + 2147483643) > 1
          && IsClearOrSet != -1073741807
          && IsClearOrSet != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 0x40706u);
        }
        NtfsRaiseStatusInternal(a1, IsClearOrSet, 0, 0, 263942LL);
      }
    }
    Vbn = v148;
    SectorCount = v19;
    *a11 = v19;
    v25 = v19 + v148 - 1;
    v128 = v19 + v148 - 1;
    LOBYTE(v25) = 0;
    NextHoleToFill = v25;
    v107 = 0;
    v147 = 1;
    v105 = 1;
    v109 = 1;
    v121 = 1;
    v26 = 0;
    v104 = 0;
    goto LABEL_140;
  }
  v136 = v19 + v148 - 1;
  v144 = v136;
  if ( !a10 )
    v19 = NtfsCountClustersToFill(a1, a3, v148, v19 + v148 - 1);
  NtfsCheckForAvailableSpace(a1, a2, a3, v19, 1);
  if ( *(_QWORD *)(a2 + 304) < v19 + *(_QWORD *)(a2 + 312) )
  {
    *(_DWORD *)(a1 + 376) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x40735u);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263989LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v27 = (unsigned __int8)v114;
    if ( v148 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24) )
      v27 = 1;
    v114 = v27;
    v122 = v27;
  }
  v28 = *a11 + v148 - 1;
  v128 = v28;
  if ( a10 )
  {
    v29 = v19;
    v116 = v19;
    v138 = v19;
    v30 = -1LL;
    v112 = -1LL;
    v118 = -1LL;
  }
  else
  {
    v29 = NtfsCountClustersToFill(a1, a3, v148, v28);
    v116 = v29;
    v138 = v29;
    v30 = v112;
  }
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 176));
  v113 = NtfsTierForFcb;
  v137 = NtfsTierForFcb;
  v33 = *(_QWORD *)(a2 + 536);
  v131 = v33;
  if ( v33 == NtfsTierForFcb )
  {
    v33 = *(_QWORD *)(a2 + 528);
    v131 = v33;
  }
  v145 = v33;
  v34 = 1;
  if ( v31 )
    v34 = (int)Buffer;
  NextHoleToFill = v34;
  v107 = v34;
  while ( a5 != (_BYTE)Buffer || v115 < 0x80 )
  {
    if ( !v31 || v29 <= 0 )
    {
      v99 = &v118;
      v98 = &v132;
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v14);
      v107 = NextHoleToFill;
      Buffer = 0LL;
      if ( !(_BYTE)NextHoleToFill )
        break;
      v16 = v132;
      v30 = v118;
      v112 = v118;
      NtfsTierForFcb = v113;
      v31 = a10;
    }
    if ( v31 )
    {
      v35 = v14;
      Vbn = v14;
      v16 = v29;
      v132 = v29;
      if ( !v29 )
        break;
    }
    else
    {
      v35 = Vbn;
    }
    v41 = *(_QWORD *)(a3 + 536);
    if ( v35 >= v41 )
    {
      v43 = *(_BYTE *)(a3 + 534) == (unsigned __int8)Buffer;
    }
    else
    {
      v42 = v41 - v35;
      if ( v16 < v41 - v35 )
        v42 = v16;
      v16 = v42;
      v132 = v42;
      v43 = 1;
    }
    if ( !v43 )
    {
      if ( v35 < v41 || (LOBYTE(v33) = *(_BYTE *)(a3 + 535), (((1LL << v33) - 1) & (v35 - v41)) == 0) )
      {
        v30 = -1LL;
        v112 = -1LL;
        v118 = -1LL;
      }
    }
    v104 = 1;
    if ( v147 == (_BYTE)Buffer )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 448LL);
      v33 = v116;
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 472LL) += v116;
      if ( v30 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 452LL);
    v44 = (char)Buffer;
    v147 = 1;
    v105 = 1;
    v45 = v112;
    if ( v112 != -1 )
    {
      NtfsTieredLcnLength(v33, NtfsTierForFcb, v112, 1LL, &v119, &v130, Buffer);
      Buffer = 0LL;
      if ( v119 != -1 )
      {
        v47 = NtfsLookupCachedLcnInTier(v46, v113, v119, 0, &Lbn, &SectorCount, 0LL);
        Buffer = 0LL;
        if ( v47 )
        {
          NtfsTieredLcnLength(v48, v113, v45, SectorCount, &v119, &v130, 0LL);
          if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
          {
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
            v50 = TPMappedRange;
            if ( TPMappedRange < SectorCount )
            {
              NtfsRemoveCachedRun(a1, a2, TPMappedRange + Lbn, SectorCount - TPMappedRange);
              SectorCount = v50;
            }
            v45 = v112;
          }
          Buffer = 0LL;
          if ( SectorCount )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 460LL);
            v51 = SectorCount;
            v52 = v116 < SectorCount;
            if ( v116 <= SectorCount )
              goto LABEL_80;
            if ( SectorCount >= v16 )
            {
              v52 = v116 < SectorCount;
LABEL_80:
              if ( !v52 || (v51 = v116, v116 >= v16) )
                v51 = v16;
            }
            *(_QWORD *)(*(_QWORD *)(a2 + 808) + 480LL) += v51;
            if ( *(_DWORD *)(a3 + 248) != 160
              || SectorCount * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 720) )
            {
              v44 = 1;
            }
          }
        }
      }
    }
    if ( !v43 )
    {
      v53 = Vbn;
      if ( (*(_BYTE *)(a3 + 532) & 1) != 0 )
      {
        v54 = *(_QWORD *)(a3 + 536);
        if ( Vbn >= v54 && (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v54)) != 0 && v45 != -1 )
        {
          if ( !v44 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00004A5, 0x40839u);
            NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264249LL);
          }
          goto LABEL_120;
        }
      }
      goto LABEL_94;
    }
    while ( 1 )
    {
      v53 = Vbn;
LABEL_94:
      if ( v44 )
        break;
      v55 = v114;
      if ( (_BYTE)v114 )
        goto LABEL_121;
      v56 = (int)Buffer;
      if ( !v43 )
        v56 = a3;
      v57 = NtfsLookupCachedLcnByLengthInTier(
              (unsigned int)&Lbn,
              v113,
              v56,
              v53,
              v16,
              *(_DWORD *)(a3 + 248) != 160,
              v45,
              (__int64)&Lbn,
              (__int64)&SectorCount,
              v102);
      Buffer = 0LL;
      if ( !v57 )
        break;
      v58 = Lbn;
      v59 = Lbn + SectorCount - 1;
      v140 = 0LL;
      v119 = -1LL;
      v130 = 0LL;
      if ( v113 && *(_QWORD *)(v113 + 32) && SectorCount )
      {
        for ( i = *(_QWORD **)(v113 + 72); i != (_QWORD *)(v113 + 72); i = (_QWORD *)*i )
        {
          if ( i[4] )
          {
            v61 = i[2];
            if ( Lbn + SectorCount > v61 )
            {
              v62 = i[3];
              if ( Lbn <= v62 )
              {
                if ( Lbn < v61 )
                  v58 = i[2];
                if ( v59 > v62 )
                  v59 = i[3];
                v119 = v58;
                v130 = v59 - v58 + 1;
                v140 = i;
                break;
              }
            }
          }
        }
      }
      v63 = *(_QWORD *)(a2 + 1496);
      if ( Lbn >= v63 || (v64 = *(_QWORD *)(a2 + 1488), SectorCount + Lbn <= v64) )
      {
        v44 = 1;
        if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
        {
          v65 = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
          v66 = v65;
          if ( v65 < SectorCount )
          {
            NtfsRemoveCachedRun(a1, a2, v65 + Lbn, SectorCount - v65);
            SectorCount = v66;
            v44 = v66 != 0;
          }
        }
      }
      else
      {
        NtfsRemoveCachedRun(a1, a2, v64, v63 - v64);
      }
      v45 = v112;
      Buffer = 0LL;
    }
LABEL_120:
    v55 = v114;
LABEL_121:
    v67 = *(unsigned int *)(*(_QWORD *)(a3 + 176) + 4LL);
    v29 = v116;
    if ( (v67 & 4) != 0 )
    {
      if ( !v44 )
        goto LABEL_142;
      if ( SectorCount < v116 >> 1 && (v135 <= 0 || v135 >= v116) )
        v44 = (char)Buffer;
    }
    if ( v44 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 464LL);
      v68 = SectorCount;
      v69 = v29 < SectorCount;
      if ( v29 <= SectorCount )
        goto LABEL_131;
      if ( SectorCount >= v16 )
      {
        v69 = v29 < SectorCount;
LABEL_131:
        if ( !v69 || (v68 = v29, v29 >= v16) )
          v68 = v16;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 488LL) += v68;
      goto LABEL_135;
    }
LABEL_142:
    v71 = v55 != 0 ? 2 : 0;
    v129 = v71;
    v104 = (char)Buffer;
    if ( v127 < 0 || v136 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x408DDu);
      ExRaiseStatus(-1073741437);
    }
    if ( v127 > v136 )
    {
      if ( *(_DWORD *)(a3 + 436) == (_DWORD)Buffer || (v67 = v127 & (-1 << *(_BYTE *)(a3 + 446)), v67 > v148) )
      {
        v36 = 128;
        v133 = 128;
        v14 = v127;
        goto LABEL_49;
      }
    }
    v30 = v112;
    if ( v112 == -1 )
    {
      v30 = *(_QWORD *)(a2 + 4944);
      v112 = v30;
      v118 = v30;
      if ( v30 >= *(_QWORD *)(a2 + 1488) )
      {
        if ( v30 < *(_QWORD *)(a2 + 1496) )
          v30 = *(_QWORD *)(a2 + 1496);
        v112 = v30;
        v118 = v30;
      }
    }
    else
    {
      v71 |= 1u;
      v129 = v71;
    }
    NtfsTieredLcnLength(v67, v113, v30, 1LL, &v119, &v130, Buffer);
    if ( v119 == -1 )
    {
      v30 = 0LL;
      v112 = 0LL;
      v118 = 0LL;
      v72 = v113;
      for ( j = *(_QWORD **)(v113 + 72); j != (_QWORD *)(v113 + 72); j = (_QWORD *)*j )
      {
        if ( j[4] )
        {
          v30 = j[2];
          v112 = v30;
          v118 = v30;
          break;
        }
      }
    }
    else
    {
      v72 = v113;
    }
    if ( !v131 || v72 == v131 )
    {
      v71 |= 8u;
      v129 = v71;
    }
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v72, v16, v30, v71, &Lbn, &SectorCount);
    v75 = v135;
    Buffer = 0LL;
    if ( !v135 )
      v75 = SectorCount;
    v135 = v75;
    v146 = v75;
    v110 = 1;
    v123 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 468LL);
    v76 = SectorCount;
    v77 = v29 < SectorCount;
    if ( v29 <= SectorCount )
      goto LABEL_169;
    if ( SectorCount >= v16 )
    {
      v77 = v29 < SectorCount;
LABEL_169:
      if ( !v77 || (v76 = v29, v29 >= v16) )
        v76 = v16;
    }
    *(_QWORD *)(*(_QWORD *)(a2 + 808) + 496LL) += v76;
    if ( !SectorCount )
    {
      if ( (_WORD)v117 != 1 || (v33 = v131) == 0 )
      {
        NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40951u);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264529LL);
      }
LABEL_175:
      v117 = 2;
      v124 = 2;
      NtfsTierForFcb = v33;
      v113 = v33;
      v137 = v33;
      v14 = v127;
      goto LABEL_176;
    }
    NtfsTieredLcnLength(v76, v113, Lbn, SectorCount, &v119, &v130, 0LL);
    Buffer = 0LL;
    if ( (_BYTE)v114 )
    {
      if ( Lbn != v30 )
      {
        v127 = 0LL;
        v134 = 8;
        v79 = 8LL;
        if ( *(_QWORD *)(a2 + 304) < *(__int64 *)(a2 + 296) >> 4 )
          v79 = 9LL;
        v134 = v79;
        NtfsScanEntireBitmap(a1, a2, v79);
        Lbn = NtfsInitializeMftZone(a1, a2, &v127, &SectorCount);
        Buffer = 0LL;
        if ( !SectorCount )
        {
          NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x409CCu);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264652LL);
        }
      }
    }
    else if ( FreeBitmapRun )
    {
      v78 = NtfsReduceMftZone(a1, a2);
      Buffer = 0LL;
      if ( v78 )
      {
        SectorCount = 0LL;
        NtfsFindFreeBitmapRun(a1, a2, v113, v16, *(_QWORD *)(a2 + 1496), 8, &Lbn, &SectorCount);
        Buffer = 0LL;
        if ( !SectorCount )
        {
          if ( (_WORD)v117 != 1 || (v33 = v131) == 0 )
          {
            NtfsAllocateDiskFullContext(a1, v16 << *(_BYTE *)(a2 + 488));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x4098Cu);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264588LL);
          }
          goto LABEL_175;
        }
      }
    }
LABEL_135:
    v70 = SectorCount;
    if ( SectorCount > v29 )
      v70 = v29;
    SectorCount = v70;
    if ( v70 > v16 )
      v70 = v16;
    SectorCount = v70;
    v17 = v112;
    v26 = v104;
LABEL_140:
    if ( SectorCount + Lbn > *(_QWORD *)(a2 + 5432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 0x40A10u);
      NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 264720LL);
    }
    if ( *(__int64 **)(a2 + 8208) != Buffer )
    {
      v80 = NtfsSetTPMap(a1, Lbn, SectorCount, 0LL);
      v81 = v80;
      Buffer = 0LL;
      if ( v80 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v80 < 0xFFFFFFED
          && v80 != -1073741802
          && (unsigned int)(v80 + 2147483643) > 1
          && v80 != -1073741807
          && v80 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v80, 0x40A29u);
        }
        NtfsRaiseStatusInternal(a1, v81, 0, 0, 264745LL);
      }
    }
    if ( a9 != (_BYTE)Buffer )
    {
      v82 = Vbn;
      NtfsAddDelayedAllocation(a1, a3, Vbn, SectorCount, Lbn);
      goto LABEL_221;
    }
    if ( a8 == (_BYTE)Buffer || v108 != (_BYTE)Buffer )
    {
      NtfsAllocateBitmapRun(a1, a2, Lbn, SectorCount, v26 != 0);
      Buffer = 0LL;
      if ( v17 == -1 )
        *(_QWORD *)(a2 + 4944) = Lbn;
    }
    if ( !a10 && ((*(_DWORD *)(a3 + 192) & 0x6000000) == 0 || *(_DWORD *)(a1 + 16) >= (int)Buffer) )
    {
      NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 176), SectorCount);
      v83 = SectorCount;
      v84 = SectorCount << *(_BYTE *)(a2 + 488);
      v85 = v84 + *(_QWORD *)(a3 + 456);
      *(_QWORD *)(a3 + 456) = v85;
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
        McTemplateU0ipi_EtwWriteTransfer(v85, v84, v83, a3, v85);
      goto LABEL_204;
    }
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      LODWORD(v100) = a10;
      LODWORD(v99) = *(_DWORD *)(a1 + 16);
      LODWORD(v98) = *(_DWORD *)(a3 + 192);
      McTemplateU0ipiddd_EtwWriteTransfer(
        (unsigned int)v99,
        (unsigned int)v98,
        SectorCount,
        a3,
        *(_QWORD *)(a3 + 456),
        v98,
        v99,
        v100);
LABEL_204:
      Buffer = 0LL;
    }
    v82 = Vbn;
    if ( !a10 )
    {
      v86 = NtfsAddNtfsMcbEntry((_QWORD *)(a3 + 384), Vbn, Lbn, SectorCount, (char)Buffer, 1u);
      Buffer = 0LL;
      if ( !v86 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x40A7Au);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264826LL);
      }
      if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 600) )
      {
        NtfsFreeReservedClusters(a1, a3, v82 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 0);
        Buffer = 0LL;
      }
    }
    if ( a3 == *(_QWORD *)(a2 + 72) )
    {
      v87 = *(_BYTE *)(a2 + 488);
      v88 = SectorCount << v87;
      v141 = SectorCount << v87;
      v89 = Vbn << v87;
      v142 = Vbn << v87;
      while ( 1 )
      {
        v90 = v88;
        if ( v88 <= 0 )
          break;
        if ( v88 > 0x1000000 )
          LODWORD(v88) = 0x1000000;
        NtfsWriteBytes(a1, a2, a3, (LARGE_INTEGER)v89, (char *)Buffer, v88, ((unsigned int)dword_1C00A41D0 >> 19) & 4);
        v91 = (unsigned int)v88;
        v88 = v90 - (unsigned int)v88;
        v141 = v88;
        v89 += v91;
        v142 = v89;
        Buffer = 0LL;
      }
      v82 = Vbn;
    }
    v92 = *(_QWORD *)(a2 + 48);
    if ( a3 + 384 != v92 + 384 )
    {
      v92 = *(_QWORD *)(a2 + 208);
      if ( a3 + 384 != v92 + 384 )
        goto LABEL_222;
    }
    FsRtlAddLargeMcbEntry((PLARGE_MCB)(v92 + 624), v82, Lbn, SectorCount);
LABEL_221:
    Buffer = 0LL;
LABEL_222:
    v14 = SectorCount + v82;
    v127 = v14;
    v143 = v14;
    v29 = v116 - SectorCount;
    v116 = v29;
    v138 = v29;
    v33 = 1LL;
    v36 = v115 + 1;
    v115 = v36;
    v133 = v36;
    v139 = ++v126;
    if ( v109 != (_BYTE)Buffer )
      goto LABEL_49;
    v30 = v112;
    NtfsTierForFcb = v113;
LABEL_176:
    v31 = a10;
  }
  v36 = v115;
LABEL_49:
  if ( (_BYTE)NextHoleToFill == (_BYTE)Buffer || (v37 = NtfsGetNextHoleToFill(a1, a3, v148), LOBYTE(Buffer) = 0, !v37) )
  {
    if ( a10 == (_BYTE)Buffer )
      goto LABEL_234;
    v95 = v14 - v148;
    *a11 = v95;
    v94 = v95 != 0 ? v147 : 0;
    v105 = v94;
  }
  else
  {
    if ( v36 >= 0x80 && *(_DWORD *)(a3 + 436) )
    {
      v38 = (1 << *(_BYTE *)(a3 + 446)) - 1;
      v39 = Vbn;
      if ( ((unsigned int)Vbn & v38) != 0 )
      {
        v40 = Vbn & ~(unsigned __int64)v38;
        v143 = v40;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v38, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, a3, v40, Vbn - 1, (__int64 *)(a3 + 456));
          *(_QWORD *)(a1 + 176) += v40 - v39;
        }
        v39 = v40;
        Vbn = v40;
        LOBYTE(Buffer) = 0;
      }
    }
    else
    {
      v39 = Vbn;
    }
    v93 = v39 - v148;
    *a11 = v93;
    if ( !v93 )
    {
      v94 = 0;
      v105 = 0;
      goto LABEL_235;
    }
LABEL_234:
    v94 = v147;
  }
LABEL_235:
  if ( v94 && (v126 > 1 || v110 != (_BYTE)Buffer) && Lbn + SectorCount < *(_QWORD *)(a2 + 296) )
    NtfsReadAheadCachedBitmap(a1, a2, Lbn + SectorCount);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v96, &bitmpsup_c2937, a1, v94);
  }
  if ( *(_QWORD *)(a3 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(a3 + 248) == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(
      Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits,
      &bitmpsup_c2946,
      a1,
      v94);
  }
  return v94;
}
