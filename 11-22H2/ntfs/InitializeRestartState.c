/*
 * XREFs of InitializeRestartState @ 0x1C01B009C
 * Callers:
 *     NtfsRestartVolume @ 0x1C01AFE4C (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeNewTable @ 0x1C001DC90 (InitializeNewTable.c)
 *     RtlULongAdd @ 0x1C001DD54 (RtlULongAdd.c)
 *     NtfsLinkRestartTable @ 0x1C001DD74 (NtfsLinkRestartTable.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsTrackRestartTableLogRecoveryInit @ 0x1C0056D94 (NtfsTrackRestartTableLogRecoveryInit.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     LfsQueryLogFileInformation @ 0x1C00D3C4C (LfsQueryLogFileInformation.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C011901C (NtfsAddOpenAttributeForScb.c)
 *     NtfsGetNextRestartTable @ 0x1C014A460 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014C4B8 (NtfsGetFirstRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C014D7C0 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C014D860 (NtfsFreeRestartTable.c)
 *     NtfsCheckLogRecord @ 0x1C0156060 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0159954 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C0159A78 (LfsReadLogRecord.c)
 *     LfsReadRestartArea @ 0x1C01B1480 (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C01B5798 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C0257F74 (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, _BYTE *a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  unsigned int *PoolWithTag; // r12
  int v13; // ebx
  int v14; // r14d
  _BYTE *v15; // rbx
  LONGLONG v16; // rax
  LONGLONG *v17; // rcx
  _BYTE *RestartTable; // r13
  ULONG v19; // ebx
  PVOID v20; // rax
  unsigned __int16 *v21; // r13
  unsigned __int16 *v22; // rbx
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  ULONG v28; // ebx
  PVOID v29; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v32; // rax
  unsigned __int16 *v33; // rcx
  unsigned int v34; // eax
  int v35; // ebx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  int v39; // edx
  unsigned int v40; // edi
  bool v41; // cc
  __int64 v42; // rax
  const void *v43; // rbx
  PVOID v44; // rax
  ULONG v45; // edi
  _OWORD *v46; // rbx
  LONGLONG *v47; // rax
  __int64 v48; // rbx
  _OWORD *v49; // rdi
  unsigned int v50; // eax
  unsigned __int16 *v51; // rdx
  __int64 v52; // r8
  _QWORD *v53; // rcx
  unsigned __int16 *v54; // rcx
  unsigned int v55; // ecx
  ULONG v56; // edi
  _OWORD *v57; // rbx
  _DWORD *FirstRestartTable; // rax
  __int64 v59; // rbx
  _OWORD *v60; // rax
  _QWORD *v61; // rdx
  unsigned __int16 *v62; // rcx
  unsigned int v63; // ecx
  unsigned int v64; // r11d
  _WORD *v65; // r9
  unsigned __int16 *v66; // r9
  __int64 v67; // r10
  ULONG v68; // r11d
  __int64 v69; // rdi
  unsigned __int16 *v70; // r8
  __int16 v71; // bx
  BOOL v72; // eax
  __int64 v73; // rdx
  unsigned __int16 *v74; // r10
  __int16 v75; // bx
  __int64 v76; // r8
  unsigned __int64 v77; // rcx
  int v78; // eax
  int v79; // [rsp+28h] [rbp-390h]
  char v80; // [rsp+41h] [rbp-377h] BYREF
  char v81; // [rsp+42h] [rbp-376h]
  char v82; // [rsp+43h] [rbp-375h]
  ULONG NumberOfBytes; // [rsp+44h] [rbp-374h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-370h]
  ULONG pulResult; // [rsp+4Ch] [rbp-36Ch] BYREF
  _OWORD *v86; // [rsp+50h] [rbp-368h]
  _BYTE *v87; // [rsp+58h] [rbp-360h]
  LONGLONG v88; // [rsp+60h] [rbp-358h] BYREF
  void *Src; // [rsp+68h] [rbp-350h]
  LONGLONG *v90; // [rsp+70h] [rbp-348h]
  unsigned int v91; // [rsp+78h] [rbp-340h]
  __int64 v92; // [rsp+80h] [rbp-338h]
  __int64 v93; // [rsp+88h] [rbp-330h]
  _BYTE *v94; // [rsp+90h] [rbp-328h]
  _WORD *k; // [rsp+98h] [rbp-320h]
  __int64 v96; // [rsp+A0h] [rbp-318h]
  unsigned __int16 *v97[22]; // [rsp+B0h] [rbp-308h] BYREF
  _QWORD v98[28]; // [rsp+160h] [rbp-258h] BYREF
  _QWORD v99[10]; // [rsp+240h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+290h] [rbp-128h] BYREF

  v93 = (__int64)a4;
  v92 = a2;
  v96 = a3;
  v90 = (LONGLONG *)a5;
  v87 = a6;
  memset(v97, 0, 0x58uLL);
  v88 = 0LL;
  v86 = 0LL;
  NumberOfBytes = 224;
  memset(v99, 0, sizeof(v99));
  pulResult = 80;
  v10 = 0LL;
  v11 = 0LL;
  v80 = 0;
  NumberOfBytes_4 = 0;
  v82 = 0;
  v81 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4892) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v94 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 232),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v80,
                       (__int64)&v88,
                       a1 + 448) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x5246744Eu);
    v94 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 232),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v80,
      (__int64)&v88,
      a1 + 448);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v99, &pulResult);
  *(_QWORD *)(a2 + 1312) = v99[4];
  *(_QWORD *)(a2 + 1320) = v99[7];
  if ( v80 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
LABEL_23:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v80 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    v15 = v87;
    goto LABEL_26;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
    goto LABEL_23;
  v13 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v13 && PoolWithTag[1] )
  {
    v15 = v87;
    *v87 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v88 = 0LL;
    goto LABEL_26;
  }
  v14 = *(_DWORD *)(a2 + 4892);
  if ( v13 != v14 )
  {
    memset(v98, 0, sizeof(v98));
    if ( v13 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v98);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v98[26];
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v14 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v98);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v98[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  v15 = v87;
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_26:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1936) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1952) = 0LL;
  v16 = *((_QWORD *)PoolWithTag + 1);
  v17 = v90;
  *v90 = v16;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v16 = v88;
  *v17 = v16;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v97,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v15 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v88 = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v19 = NumberOfBytes;
      v20 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1272) = v20;
      memmove(v20, RestartTable, v19);
      *(_WORD *)(*(_QWORD *)(a2 + 1272) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
      NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 1064);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v21 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v97,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v81 = 1;
    v22 = *(unsigned __int16 **)(a3 + 208);
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v28 = NumberOfBytes;
      v29 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v29;
      memmove(v29, v21, v28);
      *(_WORD *)(*(_QWORD *)(a3 + 208) + 10LL) = *(_WORD *)(*(_QWORD *)(a3 + 208) + 4LL);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v81 = 1;
    }
    else
    {
      memset(v98, 0, sizeof(v98));
      v98[26] = v21;
      if ( (unsigned __int64)*v21 - 44 > (unsigned __int64)*v22 - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v81 = 0;
        NtfsInitializeRestartTable(*v21 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v81 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v98); i; i = NtfsGetNextRestartTable((__int64)v98, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a1, a3);
        v25 = *(unsigned __int16 **)(a3 + 208);
        if ( (v25[3] & 1) != 0 )
          v26 = (__int64)v25 + (RestartTableIndex - 1) * *v25 + 24;
        else
          v26 = (__int64)v25 + RestartTableIndex;
        *(_OWORD *)v26 = *(_OWORD *)i;
        *(_QWORD *)(v26 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v26 + 24) = *(_QWORD *)(i + 7);
        v27 = *(unsigned int *)(v26 + 12);
        if ( (_DWORD)v27 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v27 - 1) )
          {
            *(_DWORD *)(a1 + 448) = 70;
            v93 = 0xE8001E0550LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967440, 0, v79);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0550LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0550u);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967440LL);
          }
          memmove((void *)(v26 + 32), i + 9, 8 * v27);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      Src = 0LL;
      for ( j = NtfsGetFirstRestartTable(a3); j; j = NtfsGetNextRestartTable(a3, (__int64)j) )
      {
        NextRestartTable = j;
        Src = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          Src = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v32 = *((_QWORD *)NextRestartTable + 3);
            if ( v32 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v32;
            v33 = *(unsigned __int16 **)(a3 + 208);
            v34 = (_DWORD)NextRestartTable - (_DWORD)v33;
            if ( (v33[3] & 1) != 0 )
              v34 = (v34 - 24) / *v33 + 1;
            NtfsFreeRestartTableIndex(a1, a3, v34);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4892) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v82 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v97, (_DWORD *)(a1 + 448));
      v35 = (int)v97[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v97,
              v97[9],
              (unsigned int)v97[8],
              HIDWORD(v97[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v97[12] = (unsigned __int16 *)0xE3001E05C0LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967552, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05C0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E05C0u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967552LL);
      }
      v37 = *(unsigned __int16 *)(v36 + 14);
      v38 = *(unsigned __int16 *)(v36 + 14);
      v39 = 8 * v37 - 8;
      if ( (unsigned __int16)v37 <= 1u )
        v39 = 0;
      v40 = v35 - v39 - 40;
      NumberOfBytes = v40;
      v41 = (unsigned __int16)v37 <= 1u;
      v42 = 8 * v38 + 32;
      if ( v41 )
        v42 = 40LL;
      v43 = (const void *)(v42 + v36);
      v44 = ExAllocatePoolWithTag((POOL_TYPE)528, v40, 0x5246744Eu);
      *(_QWORD *)v93 = v44;
      memmove(v44, v43, v40);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
    }
    if ( PoolWithTag[12] )
    {
      v87 = 0LL;
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v97, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v82 = 1;
      if ( *PoolWithTag )
      {
        v56 = NumberOfBytes;
        v57 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v86 = v57;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v57;
        v86 = 0LL;
        memmove(v57, Src, v56);
        *(_WORD *)(*(_QWORD *)(a2 + 1040) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1040) + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 832);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
        v59 = (__int64)FirstRestartTable;
        v87 = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v60 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v86 = v60;
          *v60 = 0LL;
          v60[1] = 0LL;
          v60[2] = 0LL;
          v61 = *(_QWORD **)(a2 + 4936);
          if ( *v61 != a2 + 4928 )
            __fastfail(3u);
          *(_QWORD *)v60 = a2 + 4928;
          *((_QWORD *)v60 + 1) = v61;
          *v61 = v60;
          *(_QWORD *)(a2 + 4936) = v60;
          *(_QWORD *)(v59 + 32) = v60;
          v86 = 0LL;
          v62 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v62[3] & 1) != 0 )
            v63 = ((int)v59 - (int)v62 - 24) / (unsigned int)*v62 + 1;
          else
            v63 = v59 - *(_QWORD *)(a2 + 1040);
          *(_DWORD *)(*(_QWORD *)(v59 + 32) + 16LL) = v63;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v59);
          v59 = (__int64)FirstRestartTable;
          v87 = FirstRestartTable;
        }
      }
      else
      {
        v90 = 0LL;
        v45 = NumberOfBytes;
        v46 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v86 = v46;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v46;
        v86 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4920) + 208LL), Src, v45);
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 10LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920)
                                                                                              + 208LL)
                                                                                  + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, *(_QWORD *)(a2 + 4920));
        v47 = (LONGLONG *)NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4920));
        v48 = (__int64)v47;
        v90 = v47;
        while ( v47 )
        {
          v49 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v86 = v49;
          *v49 = 0LL;
          v49[1] = 0LL;
          v49[2] = 0LL;
          v50 = NtfsAllocateRestartTableIndex(a1, a2 + 832);
          *(_DWORD *)(v48 + 4) = v50;
          v51 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v51[3] & 1) != 0 )
            v52 = (__int64)v51 + (v50 - 1) * *v51 + 24;
          else
            v52 = (__int64)v51 + v50;
          v87 = (_BYTE *)v52;
          v53 = *(_QWORD **)(a2 + 4936);
          if ( *v53 != a2 + 4928 )
            __fastfail(3u);
          *(_QWORD *)v49 = a2 + 4928;
          *((_QWORD *)v49 + 1) = v53;
          *v53 = v49;
          *(_QWORD *)(a2 + 4936) = v49;
          *(_QWORD *)(v52 + 32) = v49;
          v86 = 0LL;
          v54 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
          if ( (v54[3] & 1) != 0 )
            v55 = ((int)v48 - (int)v54 - 24) / (unsigned int)*v54 + 1;
          else
            v55 = v48 - *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL);
          *(_DWORD *)(*(_QWORD *)(v52 + 32) + 16LL) = v55;
          *(_DWORD *)(v52 + 4) = *(_DWORD *)(v48 + 40);
          *(_DWORD *)(v52 + 8) = *(_DWORD *)(v48 + 28);
          *(_QWORD *)(v52 + 16) = *(_QWORD *)(v48 + 8);
          *(_QWORD *)(v52 + 24) = *(_QWORD *)(v48 + 16);
          v47 = (LONGLONG *)NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4920), v48);
          v48 = (__int64)v47;
          v90 = v47;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v82 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4892) < 2u )
  {
    v64 = PoolWithTag[13];
    if ( v64 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL) )
      {
        *(_DWORD *)(a1 + 448) = 74;
        v97[13] = (unsigned __int16 *)0x283001E06A2LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967778, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E06A2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06A2u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967778LL);
      }
      v91 = PoolWithTag[13];
      pulResult = 0;
      v65 = *(_WORD **)v93;
      for ( k = *(_WORD **)v93; ; k = v65 )
      {
        if ( !*v65 )
          goto LABEL_131;
        if ( v64 < 4 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v97[14] = (unsigned __int16 *)0x284001E06B8LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967800, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E06B8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06B8u);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967800LL);
        }
        NumberOfBytes = (unsigned __int16)v65[1];
        if ( RtlULongAdd(6u, NumberOfBytes, &pulResult) < 0 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v97[15] = (unsigned __int16 *)0x285001E06BFLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967807, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x285001E06BFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06BFu);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967807LL);
        }
        v69 = pulResult;
        if ( pulResult > v68 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v97[16] = (unsigned __int16 *)0x286001E06C6LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967814, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E06C6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06C6u);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967814LL);
        }
        v70 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
        v71 = v70[3] & 1;
        if ( v71 )
          v72 = (unsigned __int16)v67 <= v70[1];
        else
          v72 = (unsigned __int16)v67 >= 0x18u
             && (unsigned int)v67 < *v70 * (unsigned int)v70[1] + 24
             && !((v67 - 24) % (unsigned __int64)*v70);
        if ( !v72 )
        {
          *(_DWORD *)(a1 + 448) = 73;
          v97[17] = (unsigned __int16 *)0xE9001E06CDLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967821, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E06CDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06CDu);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967821LL);
        }
        if ( v71 )
          v73 = (__int64)v70 + (*v66 - 1) * *v70 + 24;
        else
          v73 = (__int64)v70 + *v66;
        if ( *(_DWORD *)v73 != -1 )
        {
          *(_DWORD *)(a1 + 448) = 74;
          v97[18] = (unsigned __int16 *)0xEA001E06D6LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967830, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E06D6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06D6u);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967830LL);
        }
        if ( !*(_DWORD *)(a2 + 4892) )
          break;
LABEL_130:
        *(_WORD *)(*(_QWORD *)(v73 + 32) + 32LL) = NumberOfBytes;
        *(_WORD *)(*(_QWORD *)(v73 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v73 + 32) + 32LL);
        *(_QWORD *)(*(_QWORD *)(v73 + 32) + 40LL) = v66 + 2;
        v64 = v68 - v69;
        v91 = v64;
        v65 = (unsigned __int16 *)((char *)v66 + v69);
      }
      v74 = *(unsigned __int16 **)(a2 + 1040);
      v75 = v74[3] & 1;
      v76 = *(unsigned int *)(v73 + 4);
      if ( v75 )
      {
        if ( (_DWORD)v76 && (unsigned int)v76 <= v74[1] )
        {
LABEL_123:
          v78 = 1;
LABEL_125:
          if ( !v78 )
          {
            *(_DWORD *)(a1 + 448) = 73;
            v97[19] = (unsigned __int16 *)0xEB001E06E3LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967843, 0, v79);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E06E3LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06E3u);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967843LL);
          }
          if ( v75 )
            v73 = (__int64)v74 + ((_DWORD)v76 - 1) * (unsigned int)*v74 + 24;
          else
            v73 = (__int64)v74 + v76;
          if ( *(_DWORD *)v73 != -1 )
          {
            *(_DWORD *)(a1 + 448) = 74;
            v97[20] = (unsigned __int16 *)0xEC001E06EDLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967853, 0, v79);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06EDLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06EDu);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967853LL);
          }
          goto LABEL_130;
        }
      }
      else if ( (unsigned int)v76 >= 0x18 )
      {
        v77 = *v74;
        if ( (unsigned int)v76 < (unsigned int)v77 * v74[1] + 24 && !((v76 - 24) % v77) )
          goto LABEL_123;
      }
      v78 = 0;
      goto LABEL_125;
    }
  }
LABEL_131:
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
