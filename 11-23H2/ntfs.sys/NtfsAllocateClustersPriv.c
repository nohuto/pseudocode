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
  _DWORD *v17; // rsi
  _DWORD *v18; // rdx
  __int64 v19; // r14
  LONGLONG *v20; // rdx
  LONGLONG v21; // r8
  unsigned __int8 v22; // dl
  __int64 v23; // r8
  __int64 NtfsTierForFcb; // r10
  _QWORD *Buffer; // r11
  __int64 v26; // rcx
  int v27; // eax
  char v28; // dl
  __int64 v29; // rcx
  LONGLONG v30; // rcx
  bool v31; // cc
  LONGLONG v32; // r10
  LONGLONG v33; // r12
  signed int v34; // esi
  LONGLONG v35; // r10
  __int64 v36; // rdx
  __int64 v37; // rcx
  char v38; // al
  __int64 v39; // rcx
  __int64 v40; // r14
  unsigned int v41; // esi
  int v42; // eax
  unsigned __int8 v43; // si
  LONGLONG v44; // r9
  LONGLONG v45; // r8
  bool v46; // r13
  __int64 v47; // rcx
  bool v48; // r14
  __int64 v49; // rsi
  LONGLONG v50; // r9
  __int64 v51; // r8
  char v52; // al
  LONGLONG v53; // r8
  LONGLONG v54; // r11
  LONGLONG v55; // r9
  _QWORD *v56; // r10
  _QWORD *v57; // rax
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
  LONGLONG v80; // rax
  __int64 TPMappedRange; // rax
  LONGLONG v82; // rsi
  LONGLONG v83; // r8
  __int64 v84; // rax
  LONGLONG v85; // rsi
  _QWORD *i; // rax
  __int64 v87; // rcx
  char v88; // al
  signed int v89; // eax
  unsigned int *v90; // rcx
  __int64 v91; // rcx
  char v92; // cl
  LONGLONG v93; // rsi
  LONGLONG v94; // r14
  LONGLONG v95; // rcx
  __int64 v96; // r12
  LONGLONG v97; // r13
  __int64 v98; // rax
  __int64 v99; // rsi
  char NextHoleToFill; // al
  unsigned int v101; // eax
  LONGLONG v102; // rsi
  unsigned __int64 v103; // r14
  LONGLONG v104; // rsi
  __int64 v105; // r14
  __int64 v106; // rcx
  unsigned int *v107; // r14
  __int64 v109; // r8
  __int64 v110; // r8
  __int64 v111; // [rsp+28h] [rbp-190h]
  int v112[2]; // [rsp+30h] [rbp-188h]
  __int64 v113; // [rsp+38h] [rbp-180h]
  __int64 v114; // [rsp+40h] [rbp-178h]
  __int64 v115; // [rsp+48h] [rbp-170h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-150h] BYREF
  char v117; // [rsp+70h] [rbp-148h]
  char v118; // [rsp+71h] [rbp-147h]
  LONGLONG Lbn; // [rsp+78h] [rbp-140h] BYREF
  char v120; // [rsp+80h] [rbp-138h]
  char v121; // [rsp+81h] [rbp-137h]
  char v122; // [rsp+82h] [rbp-136h]
  char v123; // [rsp+83h] [rbp-135h]
  LONGLONG Vbn; // [rsp+88h] [rbp-130h] BYREF
  __int64 v125; // [rsp+90h] [rbp-128h]
  __int64 v126; // [rsp+98h] [rbp-120h]
  int v127; // [rsp+A0h] [rbp-118h]
  unsigned int v128; // [rsp+A4h] [rbp-114h]
  __int64 v129; // [rsp+A8h] [rbp-110h]
  int v130; // [rsp+B0h] [rbp-108h]
  LONGLONG v131; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v132; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v133; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v134; // [rsp+D0h] [rbp-E8h] BYREF
  unsigned int *v135; // [rsp+D8h] [rbp-E0h]
  bool v136; // [rsp+E0h] [rbp-D8h]
  char v137; // [rsp+E1h] [rbp-D7h]
  char v138; // [rsp+E2h] [rbp-D6h]
  char v139; // [rsp+E3h] [rbp-D5h]
  __int16 v140; // [rsp+E4h] [rbp-D4h]
  int v141; // [rsp+E8h] [rbp-D0h]
  unsigned int v142; // [rsp+ECh] [rbp-CCh]
  LONGLONG v143; // [rsp+F0h] [rbp-C8h]
  unsigned int v144; // [rsp+F8h] [rbp-C0h]
  __int64 v145; // [rsp+100h] [rbp-B8h]
  LONGLONG v146; // [rsp+108h] [rbp-B0h] BYREF
  LONGLONG v147; // [rsp+110h] [rbp-A8h]
  int v148; // [rsp+118h] [rbp-A0h]
  int v149; // [rsp+11Ch] [rbp-9Ch]
  __int64 v150; // [rsp+120h] [rbp-98h]
  __int64 v151; // [rsp+128h] [rbp-90h]
  __int64 v152; // [rsp+130h] [rbp-88h]
  __int64 v153; // [rsp+138h] [rbp-80h]
  unsigned int v154; // [rsp+140h] [rbp-78h]
  _QWORD *v155; // [rsp+148h] [rbp-70h]
  LONGLONG v156; // [rsp+150h] [rbp-68h]
  LONGLONG v157; // [rsp+158h] [rbp-60h]
  unsigned __int64 v158; // [rsp+160h] [rbp-58h]
  __int64 v159; // [rsp+168h] [rbp-50h]
  __int64 v160; // [rsp+170h] [rbp-48h]
  LONGLONG v161; // [rsp+178h] [rbp-40h]
  char v162; // [rsp+1D0h] [rbp+18h]
  LONGLONG v163; // [rsp+1D8h] [rbp+20h]

  v163 = a4;
  v131 = a4;
  v151 = 0LL;
  v14 = a3 + 384;
  v129 = 0LL;
  Vbn = 0LL;
  v15 = 0LL;
  v147 = 0LL;
  v146 = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v150 = 0LL;
  v16 = 0LL;
  v125 = 0LL;
  v134 = 0LL;
  v128 = 0;
  v142 = 0;
  LOBYTE(v17) = 0;
  v162 = 0;
  v122 = 0;
  LOBYTE(v127) = 0;
  v123 = 0;
  v121 = 0;
  v126 = 0LL;
  v145 = 0LL;
  v133 = 0LL;
  LOWORD(v130) = 1;
  v18 = (_DWORD *)(a1 + 16);
  v135 = (unsigned int *)(a1 + 16);
  if ( a1 && (*v18 & 0x100000) != 0 )
  {
    goto LABEL_5;
  }
  v17 = (_DWORD *)(a1 + 16);
  v135 = (unsigned int *)(a1 + 16);
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) == 0 )
  {
    LOBYTE(v17) = 0;
LABEL_5:
    v19 = a6;
    goto LABEL_6;
  }
  if ( a7 )
  {
    v109 = *a7;
  }
  else
  {
    v109 = -1LL;
  }
  v115 = v109;
  v19 = a6;
  McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1750, a1, a2, a3, a3 + 384, a4, a6, a5);
  v18 = v17;
  v135 = v17;
  LOBYTE(v17) = 0;
  a4 = v163;
  v14 = a3 + 384;
LABEL_6:
  if ( *(_QWORD *)(a3 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(a3 + 248) == 32
    && (!a1 || (*v18 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    if ( a7 )
    {
      v110 = *a7;
    }
    else
    {
      v110 = -1LL;
    }
    v115 = v110;
    LODWORD(v114) = a5;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1768, a1, a2, a3, v14, a4, v19, v114);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
  {
    NtfsScanEntireBitmap(a1, a2, 10, 2);
  }
  v20 = a7;
  if ( !a7 )
  {
    v151 = v19 + v163 - 1;
    v159 = v151;
    if ( !a10 )
    {
      v19 = NtfsCountClustersToFill(a1, a3, v163, v19 + v163 - 1);
    }
    NtfsCheckForAvailableSpace(a1, a2, a3, v19, 1);
    if ( *(_QWORD *)(a2 + 304) >= v19 + *(_QWORD *)(a2 + 312) )
    {
      if ( a3 == *(_QWORD *)(a2 + 48) )
      {
        v79 = (unsigned __int8)v127;
        if ( v163 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24) )
        {
          v79 = 1;
        }
        v127 = v79;
        v138 = v79;
      }
      v21 = *a11 + v163 - 1;
      v143 = v21;
      if ( !a10 )
      {
        v16 = NtfsCountClustersToFill(a1, a3, v163, v21);
        v129 = v16;
        v153 = v16;
        v19 = v125;
        goto LABEL_16;
      }
      goto LABEL_168;
    }
    goto LABEL_165;
  }
LABEL_147:
  Lbn = *v20;
  v76 = NtfsAreClustersUnprotected(a2, Lbn, v19);
  Buffer = 0LL;
  v77 = !v76;
  v121 = v77;
  v136 = v77;
  if ( !a8 )
  {
    if ( v77 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000021, 0x4073Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263996LL);
    }
    LODWORD(v17) = NtfsRunIsClearOrSet(a1, a2, Lbn, v19, (char)Buffer, Buffer);
    Buffer = 0LL;
    if ( (int)v17 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v17 < 0xFFFFFFED
        && (_DWORD)v17 != -1073741802
        && (_DWORD)v17 != -1073741807
        && (unsigned int)((_DWORD)v17 + 2147483643) > 1
        && (_DWORD)v17 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)v17, 0x40743u);
      }
      NtfsRaiseStatusInternal(a1, (_DWORD)v17, 0, 0, 264003LL);
LABEL_165:
      *(_DWORD *)(a1 + 384) = 5;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x40772u);
      }
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 264050LL);
LABEL_168:
      v16 = v19;
      v129 = v19;
      v153 = v19;
      v19 = -1LL;
      v125 = -1LL;
      v134 = -1LL;
LABEL_16:
      NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 176));
      v126 = NtfsTierForFcb;
      v152 = NtfsTierForFcb;
      v26 = *(_QWORD *)(a2 + 536);
      v145 = v26;
      if ( v26 == NtfsTierForFcb )
      {
        v26 = *(_QWORD *)(a2 + 528);
        v145 = v26;
      }
      v160 = v26;
      v27 = 1;
      if ( v22 )
      {
        v27 = (int)Buffer;
      }
      v141 = v27;
      v120 = v27;
      goto LABEL_54;
    }
  }
  v33 = v163;
  Vbn = v163;
  SectorCount = v19;
  *a11 = v19;
  v78 = v19 + v163 - 1;
  v143 = v19 + v163 - 1;
  LOBYTE(v78) = 0;
  v141 = v78;
  v120 = 0;
  v162 = 1;
  v118 = 1;
  v122 = 1;
  v137 = 1;
  LOBYTE(v19) = 0;
  v117 = 0;
LABEL_34:
  if ( SectorCount + Lbn > *(_QWORD *)(a2 + 5448) )
  {
LABEL_235:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000021, 0x40A4Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 264782LL);
  }
  else if ( *(_QWORD **)(a2 + 8224) == Buffer )
  {
    goto LABEL_36;
  }
  NtfsSetTPMap(a1, Lbn, SectorCount, 0);
  v34 = v89;
  Buffer = 0LL;
  if ( v89 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v89 < 0xFFFFFFED
      && v89 != -1073741802
      && v89 != -1073741807
      && (unsigned int)(v89 + 2147483643) > 1
      && v89 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v89, 0x40A65u);
    }
    NtfsRaiseStatusInternal(a1, v34, 0, 0, 264805LL);
    goto LABEL_247;
  }
LABEL_36:
  if ( a9 != (_BYTE)Buffer )
  {
    NtfsAddDelayedAllocation(a1, a3, v33, SectorCount, Lbn);
    goto LABEL_116;
  }
  if ( a8 == (_BYTE)Buffer || v121 != (_BYTE)Buffer )
  {
    NtfsAllocateBitmapRun(a1, a2, Lbn, SectorCount, (_BYTE)v19 != 0);
    Buffer = 0LL;
    if ( v16 == -1 )
    {
      *(_QWORD *)(a2 + 4960) = Lbn;
    }
  }
  v34 = a10;
  if ( a10 )
  {
    v90 = v135;
    goto LABEL_250;
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x6000000) == 0 )
  {
    goto LABEL_42;
  }
LABEL_247:
  v90 = v135;
  if ( (int)*v135 >= (int)Buffer )
  {
LABEL_42:
    NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 176), SectorCount);
    v35 = SectorCount;
    v36 = SectorCount << *(_BYTE *)(a2 + 488);
    v37 = v36 + *(_QWORD *)(a3 + 456);
    *(_QWORD *)(a3 + 456) = v37;
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0ipi_EtwWriteTransfer(v37, v36, v35, a3, v37);
    }
    goto LABEL_44;
  }
LABEL_250:
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    v91 = *v90;
    LODWORD(v113) = v34;
    v112[0] = v91;
    LODWORD(v111) = *(_DWORD *)(a3 + 192);
    McTemplateU0ipiddd_EtwWriteTransfer(
      v91,
      (unsigned int)v111,
      SectorCount,
      a3,
      *(_QWORD *)(a3 + 456),
      v111,
      *(_QWORD *)v112,
      v113);
LABEL_44:
    Buffer = 0LL;
  }
  if ( !(_BYTE)v34 )
  {
    v38 = NtfsAddNtfsMcbEntry(a3 + 384, v33, Lbn, SectorCount, (char)Buffer, 1u);
    Buffer = 0LL;
    if ( !v38 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x40AB6u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264886LL);
      goto LABEL_255;
    }
    if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 600) )
    {
      NtfsFreeReservedClusters(a1, a3, v33 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 0);
      Buffer = 0LL;
    }
  }
  if ( a3 == *(_QWORD *)(a2 + 72) )
  {
LABEL_255:
    v92 = *(_BYTE *)(a2 + 488);
    v93 = SectorCount << v92;
    v156 = v93;
    v94 = v33 << v92;
    v157 = v33 << v92;
    v95 = SectorCount << v92;
    v96 = v93;
    v132 = v93;
    v97 = v93;
    while ( v95 > 0 )
    {
      if ( v96 > 0x1000000 )
      {
        LODWORD(v93) = 0x1000000;
      }
      NtfsWriteBytes(a1, a2, a3, v94, Buffer, v93, ((unsigned int)dword_1C00A81B8 >> 19) & 4);
      v98 = (unsigned int)v93;
      v99 = v132;
      if ( v96 <= 0x1000000 )
      {
        v99 = v97;
      }
      v93 = v99 - v98;
      v132 = v93;
      v95 = v93;
      v156 = v93;
      v94 += v98;
      v157 = v94;
      v96 = v93;
      v97 = v93;
      Buffer = 0LL;
    }
  }
  v39 = *(_QWORD *)(a2 + 48);
  v33 = Vbn;
  if ( a3 + 384 != v39 + 384 )
  {
    v39 = *(_QWORD *)(a2 + 208);
    if ( a3 + 384 != v39 + 384 )
    {
      goto LABEL_51;
    }
  }
  FsRtlAddLargeMcbEntry((PLARGE_MCB)(v39 + 624), Vbn, Lbn, SectorCount);
LABEL_116:
  Buffer = 0LL;
LABEL_51:
  v40 = SectorCount + v33;
  v131 = SectorCount + v33;
  v158 = SectorCount + v33;
  v16 = v129 - SectorCount;
  v129 = v16;
  v153 = v16;
  v41 = v128 + 1;
  v128 = v41;
  v149 = v41;
  v154 = ++v142;
  if ( v122 != (_BYTE)Buffer )
  {
    goto LABEL_58;
  }
  v15 = v147;
  v19 = v125;
  NtfsTierForFcb = v126;
  while ( 1 )
  {
    LOBYTE(v17) = 1;
    v22 = a10;
    v23 = v143;
LABEL_54:
    if ( v128 >= 0x80 && a5 == (_BYTE)Buffer )
    {
      break;
    }
    if ( !v22 || v16 <= 0 )
    {
      v40 = v131;
      LOBYTE(v42) = NtfsGetNextHoleToFill(a1, a3, v131, v23, &Vbn, &v146, &v134);
      v141 = v42;
      v120 = v42;
      Buffer = 0LL;
      if ( !(_BYTE)v42 )
      {
        goto LABEL_57;
      }
      v15 = v146;
      v147 = v146;
      v19 = v134;
      v125 = v134;
      NtfsTierForFcb = v126;
      v22 = a10;
    }
    if ( v22 )
    {
      v44 = v131;
      Vbn = v131;
      v15 = v16;
      v147 = v16;
      v146 = v16;
      if ( !v16 )
      {
        break;
      }
    }
    else
    {
      v44 = Vbn;
    }
    v45 = *(_QWORD *)(a3 + 536);
    if ( v44 < v45 )
    {
      v80 = v45 - v44;
      if ( v15 < v45 - v44 )
      {
        v80 = v15;
      }
      v15 = v80;
      v147 = v80;
      v146 = v80;
      v46 = 1;
    }
    else
    {
      v46 = *(_BYTE *)(a3 + 534) == (unsigned __int8)Buffer;
    }
    if ( !v46 && (v44 < v45 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v44 - v45)) == 0) )
    {
      v19 = -1LL;
      v125 = -1LL;
      v134 = -1LL;
    }
    v117 = 1;
    if ( !(_BYTE)v17 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 808) + 472LL) += v129;
      if ( v19 != -1 )
      {
        ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 456LL);
      }
    }
    v47 = *(_QWORD *)(a2 + 808);
    ++*(_DWORD *)(v47 + 452);
    v48 = (char)Buffer;
    v162 = 1;
    v118 = 1;
    v49 = v125;
    if ( v125 != -1 )
    {
      NtfsTieredLcnLength(v47, NtfsTierForFcb, v125, 1LL, &v133, &v132, Buffer);
      Buffer = 0LL;
      if ( v133 != -1 )
      {
        v63 = NtfsLookupCachedLcnInTier(v62, v126, v133, 0, &Lbn, &SectorCount, 0LL);
        Buffer = 0LL;
        if ( v63 )
        {
          NtfsTieredLcnLength(v64, v126, v49, SectorCount, &v133, &v132, 0LL);
          if ( (*v135 & 0x80u) != 0 )
          {
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
            v82 = TPMappedRange;
            if ( TPMappedRange < SectorCount )
            {
              NtfsRemoveCachedRun((_LIST_ENTRY *)a1, a2, TPMappedRange + Lbn, SectorCount - TPMappedRange);
              SectorCount = v82;
            }
            v49 = v125;
          }
          Buffer = 0LL;
          if ( SectorCount )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 460LL);
            v65 = SectorCount;
            v66 = v129 < SectorCount;
            if ( v129 > SectorCount )
            {
              if ( SectorCount < v15 )
              {
LABEL_110:
                *(_QWORD *)(*(_QWORD *)(a2 + 808) + 480LL) += v65;
                if ( *(_DWORD *)(a3 + 248) != 160
                  || SectorCount * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 720) )
                {
                  v48 = 1;
                }
                goto LABEL_76;
              }
              v66 = v129 < SectorCount;
            }
            if ( !v66 || (v65 = v129, v129 >= v15) )
            {
              v65 = v15;
            }
            goto LABEL_110;
          }
        }
      }
    }
LABEL_76:
    if ( v46 )
    {
      goto LABEL_77;
    }
    v50 = Vbn;
    if ( (*(_BYTE *)(a3 + 532) & 1) != 0 )
    {
      v83 = *(_QWORD *)(a3 + 536);
      if ( Vbn >= v83 && (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v83)) != 0 && v49 != -1 )
      {
        if ( v48 )
        {
          goto LABEL_21;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004A5, 0x40876u);
        }
        v57 = (_QWORD *)NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264310LL);
        while ( 1 )
        {
          v57 = (_QWORD *)*v57;
LABEL_87:
          if ( v57 == v56 )
          {
            break;
          }
          if ( v57[4] )
          {
            v58 = v57[2];
            if ( v54 > v58 )
            {
              v59 = v57[3];
              if ( v53 <= v59 )
              {
                if ( v53 < v58 )
                {
                  v53 = v57[2];
                }
                if ( v55 > v59 )
                {
                  v55 = v57[3];
                }
                v133 = v53;
                v132 = v55 - v53 + 1;
                v155 = v57;
                break;
              }
            }
          }
        }
LABEL_96:
        v60 = *(_QWORD *)(a2 + 1496);
        if ( Lbn < v60 && (v61 = *(_QWORD *)(a2 + 1488), SectorCount + Lbn > v61) )
        {
          NtfsRemoveCachedRun((_LIST_ENTRY *)a1, a2, v61, v60 - v61);
        }
        else
        {
          v48 = 1;
          if ( (*v135 & 0x80u) != 0 )
          {
            v84 = NtfsQueryTPMappedRange(a1, Lbn, SectorCount);
            v85 = v84;
            if ( v84 < SectorCount )
            {
              NtfsRemoveCachedRun((_LIST_ENTRY *)a1, a2, v84 + Lbn, SectorCount - v84);
              SectorCount = v85;
              v48 = v85 != 0;
            }
            v49 = v125;
          }
        }
        Buffer = 0LL;
LABEL_77:
        v50 = Vbn;
      }
    }
    if ( v48 )
    {
      goto LABEL_21;
    }
    v28 = v127;
    if ( !(_BYTE)v127 )
    {
      v51 = (__int64)Buffer;
      if ( !v46 )
      {
        v51 = a3;
      }
      v52 = NtfsLookupCachedLcnByLengthInTier(
              (__int64)&Lbn,
              v126,
              v51,
              v50,
              v15,
              *(_DWORD *)(a3 + 248) != 160,
              v49,
              &Lbn,
              &SectorCount,
              v115);
      Buffer = 0LL;
      if ( v52 )
      {
        v53 = Lbn;
        v54 = Lbn + SectorCount;
        v55 = Lbn + SectorCount - 1;
        v155 = 0LL;
        v133 = -1LL;
        v132 = 0LL;
        if ( v126 && *(_QWORD *)(v126 + 32) && SectorCount )
        {
          v56 = (_QWORD *)(v126 + 72);
          v57 = *(_QWORD **)(v126 + 72);
          goto LABEL_87;
        }
        goto LABEL_96;
      }
LABEL_21:
      v28 = v127;
    }
    v29 = *(unsigned int *)(*(_QWORD *)(a3 + 176) + 4LL);
    v16 = v129;
    if ( (v29 & 4) != 0 )
    {
      if ( !v48 )
      {
        goto LABEL_124;
      }
      if ( SectorCount < v129 >> 1 && (v150 <= 0 || v150 >= v129) )
      {
        v48 = (char)Buffer;
      }
    }
    if ( v48 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 464LL);
      v30 = SectorCount;
      v31 = v16 < SectorCount;
      if ( v16 > SectorCount )
      {
        if ( SectorCount < v15 )
        {
LABEL_28:
          *(_QWORD *)(*(_QWORD *)(a2 + 808) + 488LL) += v30;
LABEL_29:
          v32 = SectorCount;
          if ( SectorCount > v16 )
          {
            v32 = v16;
          }
          SectorCount = v32;
          if ( v32 > v15 )
          {
            v32 = v15;
          }
          SectorCount = v32;
          v16 = v125;
          LOBYTE(v19) = v117;
          v33 = Vbn;
          goto LABEL_34;
        }
        v31 = v16 < SectorCount;
      }
      if ( !v31 || (v30 = v16, v16 >= v15) )
      {
        v30 = v15;
      }
      goto LABEL_28;
    }
LABEL_124:
    v67 = v28 != 0 ? 2 : 0;
    v144 = v67;
    v117 = (char)Buffer;
    v40 = v131;
    if ( v131 < 0 || v151 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x4091Au);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    if ( v131 > v151 )
    {
      if ( *(_DWORD *)(a3 + 436) == (_DWORD)Buffer || (v29 = v131 & (-1 << *(_BYTE *)(a3 + 446)), v29 > v163) )
      {
        v41 = 128;
        v149 = 128;
        goto LABEL_58;
      }
    }
    v19 = v125;
    if ( v125 == -1 )
    {
      v19 = *(_QWORD *)(a2 + 4960);
      v125 = v19;
      v134 = v19;
      if ( v19 >= *(_QWORD *)(a2 + 1488) )
      {
        if ( v19 < *(_QWORD *)(a2 + 1496) )
        {
          v19 = *(_QWORD *)(a2 + 1496);
        }
        v125 = v19;
        v134 = v19;
      }
    }
    else
    {
      v67 |= 1u;
      v144 = v67;
    }
    NtfsTieredLcnLength(v29, v126, v19, 1LL, &v133, &v132, Buffer);
    if ( v133 == -1 )
    {
      v19 = 0LL;
      v125 = 0LL;
      v134 = 0LL;
      v68 = v126;
      for ( i = *(_QWORD **)(v126 + 72); i != (_QWORD *)(v126 + 72); i = (_QWORD *)*i )
      {
        if ( i[4] )
        {
          v19 = i[2];
          v125 = v19;
          v134 = v19;
          break;
        }
      }
    }
    else
    {
      v68 = v126;
    }
    if ( !v145 || v68 == v145 )
    {
      v67 |= 8u;
      v144 = v67;
    }
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v68, v15, v19, v67, (__int64)&Lbn, (__int64)&SectorCount);
    v70 = v150;
    Buffer = 0LL;
    if ( !v150 )
    {
      v70 = SectorCount;
    }
    v150 = v70;
    v161 = v70;
    v123 = 1;
    v139 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 808) + 468LL);
    v71 = SectorCount;
    v72 = v16 < SectorCount;
    if ( v16 > SectorCount )
    {
      if ( SectorCount < v15 )
      {
        goto LABEL_138;
      }
      v72 = v16 < SectorCount;
    }
    if ( !v72 || (v71 = v16, v16 >= v15) )
    {
      v71 = v15;
    }
LABEL_138:
    v73 = *(_QWORD *)(a2 + 808);
    v74 = *(_QWORD *)(v73 + 496) + v71;
    *(_QWORD *)(v73 + 496) = v74;
    if ( SectorCount )
    {
      NtfsTieredLcnLength(v74, v126, Lbn, SectorCount, &v133, &v132, 0LL);
      Buffer = 0LL;
      if ( (_BYTE)v127 )
      {
        if ( Lbn == v19 )
        {
          goto LABEL_29;
        }
        v131 = 0LL;
        v148 = 8;
        v75 = 8;
        if ( *(_QWORD *)(a2 + 304) < *(__int64 *)(a2 + 296) >> 4 )
        {
          v75 = 9;
        }
        v148 = v75;
        NtfsScanEntireBitmap(a1, a2, v75, 3);
        Lbn = NtfsInitializeMftZone(a1, a2, &v131, (char *)&SectorCount);
        Buffer = 0LL;
        if ( SectorCount )
        {
          goto LABEL_29;
        }
        v15 <<= *(_BYTE *)(a2 + 488);
        NtfsAllocateDiskFullContext(a1, v15);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40A09u);
        }
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264713LL);
        goto LABEL_147;
      }
    }
    else
    {
      if ( (_WORD)v130 == 1 )
      {
        v87 = v145;
        if ( v145 )
        {
          goto LABEL_223;
        }
      }
      v15 <<= *(_BYTE *)(a2 + 488);
      NtfsAllocateDiskFullContext(a1, v15);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x4098Eu);
      }
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264590LL);
    }
    if ( !FreeBitmapRun )
    {
      goto LABEL_29;
    }
    v88 = NtfsReduceMftZone((_LIST_ENTRY *)a1, a2);
    Buffer = 0LL;
    if ( !v88 )
    {
      goto LABEL_29;
    }
    SectorCount = 0LL;
    NtfsFindFreeBitmapRun(a1, a2, v126, v15, *(_QWORD *)(a2 + 1496), 8u, (__int64)&Lbn, (__int64)&SectorCount);
    Buffer = 0LL;
    if ( SectorCount )
    {
      goto LABEL_29;
    }
    if ( (_WORD)v130 != 1 || (v87 = v145) == 0 )
    {
      v33 = v15 << *(_BYTE *)(a2 + 488);
      NtfsAllocateDiskFullContext(a1, v33);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x409C9u);
      }
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264649LL);
      goto LABEL_235;
    }
LABEL_223:
    v130 = 2;
    v140 = 2;
    NtfsTierForFcb = v87;
    v126 = v87;
    v152 = v87;
  }
  v40 = v131;
LABEL_57:
  v41 = v128;
LABEL_58:
  if ( (_BYTE)v141 != (_BYTE)Buffer )
  {
    NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v163, v143, &Vbn, &v146, Buffer);
    LOBYTE(Buffer) = 0;
    if ( NextHoleToFill )
    {
      if ( v41 >= 0x80 && *(_DWORD *)(a3 + 436) )
      {
        v101 = (1 << *(_BYTE *)(a3 + 446)) - 1;
        v102 = Vbn;
        if ( ((unsigned int)Vbn & v101) != 0 )
        {
          v103 = Vbn & ~(unsigned __int64)v101;
          v158 = v103;
          if ( a9 )
          {
            NtfsReleaseDelayedAllocation((_QWORD *)a1, Vbn & ~(unsigned __int64)v101, Vbn - 1, 0LL);
          }
          else
          {
            NtfsDeallocateClusters(a1, a2, a3, v103, Vbn - 1, (__int64 *)(a3 + 456));
            *(_QWORD *)(a1 + 176) = v103 + *(_QWORD *)(a1 + 176) - v102;
          }
          v102 = v103;
          Vbn = v103;
          LOBYTE(Buffer) = 0;
        }
      }
      else
      {
        v102 = Vbn;
      }
      v104 = v102 - v163;
      *a11 = v104;
      if ( !v104 )
      {
        v43 = 0;
        v118 = 0;
        goto LABEL_61;
      }
LABEL_60:
      v43 = v162;
      goto LABEL_61;
    }
  }
  if ( a10 == (_BYTE)Buffer )
  {
    goto LABEL_60;
  }
  v105 = v40 - v163;
  *a11 = v105;
  v43 = v105 != 0 ? v162 : 0;
  v118 = v43;
LABEL_61:
  if ( v43 && (v142 > 1 || v123 != (_BYTE)Buffer) && Lbn + SectorCount < *(_QWORD *)(a2 + 296) )
  {
    NtfsReadAheadCachedBitmap((_LIST_ENTRY *)a1, a2, Lbn + SectorCount);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  v107 = v135;
  if ( (!a1 || (*v135 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v106, &bitmpsup_c2997, a1, v43);
  }
  if ( *(_QWORD *)(a3 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(a3 + 248) == 32
    && (!a1 || (*v107 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(
      Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits,
      &bitmpsup_c3006,
      a1,
      v43);
  }
  return v43;
}
