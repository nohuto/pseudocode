/*
 * XREFs of InitializeRestartState @ 0x1C019C12C
 * Callers:
 *     NtfsRestartVolume @ 0x1C019BEDC (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeNewTable @ 0x1C00119AC (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C0011A70 (NtfsLinkRestartTable.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsTrackRestartTableLogRecoveryInit @ 0x1C00542BC (NtfsTrackRestartTableLogRecoveryInit.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     LfsQueryLogFileInformation @ 0x1C0115328 (LfsQueryLogFileInformation.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C011A660 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C011A6C8 (NtfsInitializeRestartTable.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0130550 (NtfsAddOpenAttributeForScb.c)
 *     LfsReadLogRecord @ 0x1C0180300 (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0183B9C (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0183F7C (LfsTerminateLogQuery.c)
 *     LfsReadRestartArea @ 0x1C019D0BC (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C01AC9B0 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C02501E4 (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, void *a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  unsigned int *PoolWithTag; // r12
  _BYTE *v13; // rbx
  LONGLONG v14; // rax
  LONGLONG *v15; // rcx
  unsigned __int16 *k; // r10
  __int64 v17; // r8
  unsigned __int16 *v18; // r9
  __int16 v19; // r11
  _BYTE *RestartTable; // r13
  unsigned int v21; // ebx
  PVOID v22; // rax
  unsigned __int16 *v23; // r13
  unsigned __int16 *v24; // rbx
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rdx
  unsigned int v30; // ebx
  PVOID v31; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v34; // r9
  __int64 v35; // rax
  unsigned __int16 *v36; // rcx
  unsigned int v37; // eax
  int v38; // ebx
  __int64 v39; // r8
  __int64 v40; // rcx
  int v41; // eax
  SIZE_T v42; // rbx
  __int64 v43; // rax
  const void *v44; // rdi
  PVOID v45; // rax
  unsigned int v46; // edi
  _OWORD *v47; // rbx
  LONGLONG *v48; // rax
  __int64 v49; // rbx
  _OWORD *v50; // rdi
  unsigned int v51; // eax
  unsigned __int16 *v52; // rdx
  __int64 v53; // r8
  _QWORD *v54; // rcx
  unsigned __int16 *v55; // rcx
  unsigned int v56; // ecx
  unsigned int v57; // edi
  _OWORD *v58; // rbx
  _DWORD *FirstRestartTable; // rax
  __int64 v60; // rbx
  _OWORD *v61; // rax
  _QWORD *v62; // rdx
  unsigned __int16 *v63; // rcx
  unsigned int v64; // ecx
  __int64 v65; // rdx
  unsigned __int16 *v66; // r9
  __int16 v67; // r11
  __int64 v68; // r8
  unsigned __int64 v69; // rcx
  int v70; // ebx
  int v71; // esi
  int v72; // [rsp+28h] [rbp-360h]
  char v73; // [rsp+41h] [rbp-347h] BYREF
  char v74; // [rsp+42h] [rbp-346h]
  char v75; // [rsp+43h] [rbp-345h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-344h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-340h]
  void *Src; // [rsp+50h] [rbp-338h]
  _OWORD *v79; // [rsp+58h] [rbp-330h]
  LONGLONG v80; // [rsp+60h] [rbp-328h] BYREF
  _DWORD *v81; // [rsp+68h] [rbp-320h] BYREF
  LONGLONG *v82; // [rsp+70h] [rbp-318h]
  __int64 v83; // [rsp+78h] [rbp-310h]
  __int64 v84; // [rsp+80h] [rbp-308h]
  _BYTE *v85; // [rsp+88h] [rbp-300h]
  __int64 v86; // [rsp+90h] [rbp-2F8h]
  unsigned __int16 *v87[18]; // [rsp+A0h] [rbp-2E8h] BYREF
  _QWORD v88[28]; // [rsp+130h] [rbp-258h] BYREF
  _QWORD v89[10]; // [rsp+210h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+260h] [rbp-128h] BYREF

  v84 = (__int64)a4;
  v83 = a2;
  v86 = a3;
  v82 = (LONGLONG *)a5;
  Src = a6;
  memset(v87, 0, 0x58uLL);
  v80 = 0LL;
  v79 = 0LL;
  NumberOfBytes = 224;
  memset(v89, 0, sizeof(v89));
  LODWORD(v81) = 80;
  v10 = 0LL;
  v11 = 0LL;
  v73 = 0;
  NumberOfBytes_4 = 0;
  v75 = 0;
  v74 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4876) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v85 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 232),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v73,
                       (__int64)&v80,
                       a1 + 440) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x5246744Eu);
    v85 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 232),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v73,
      (__int64)&v80,
      a1 + 440);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v89, &v81);
  *(_QWORD *)(a2 + 1312) = v89[4];
  *(_QWORD *)(a2 + 1320) = v89[7];
  if ( v73 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
LABEL_7:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v73 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    v13 = Src;
    goto LABEL_10;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
    goto LABEL_7;
  v70 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v70 && PoolWithTag[1] )
  {
    v13 = Src;
    *(_BYTE *)Src = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v80 = 0LL;
    goto LABEL_10;
  }
  v71 = *(_DWORD *)(a2 + 4876);
  if ( v70 != v71 )
  {
    memset(v88, 0, sizeof(v88));
    if ( v70 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v88);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v88[26];
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v71 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v88);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v88[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  v13 = Src;
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_10:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1936) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1952) = 0LL;
  v14 = *((_QWORD *)PoolWithTag + 1);
  v15 = v82;
  *v82 = v14;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v14 = v80;
  *v15 = v14;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v87,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v13 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v80 = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v21 = NumberOfBytes;
      v22 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1272) = v22;
      memmove(v22, RestartTable, v21);
      *(_WORD *)(*(_QWORD *)(a2 + 1272) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
      NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 1064);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v87);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v23 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v87,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v74 = 1;
    v24 = *(unsigned __int16 **)(a3 + 208);
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v30 = NumberOfBytes;
      v31 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v31;
      memmove(v31, v23, v30);
      *(_WORD *)(*(_QWORD *)(a3 + 208) + 10LL) = *(_WORD *)(*(_QWORD *)(a3 + 208) + 4LL);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v74 = 1;
    }
    else
    {
      memset(v88, 0, sizeof(v88));
      v88[26] = v23;
      if ( (unsigned __int64)*v23 - 44 > (unsigned __int64)*v24 - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v74 = 0;
        NtfsInitializeRestartTable(*v23 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v74 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v88); i; i = NtfsGetNextRestartTable((__int64)v88, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a1, a3);
        v27 = *(unsigned __int16 **)(a3 + 208);
        if ( (v27[3] & 1) != 0 )
          v28 = (__int64)v27 + (RestartTableIndex - 1) * *v27 + 24;
        else
          v28 = (__int64)v27 + RestartTableIndex;
        *(_OWORD *)v28 = *(_OWORD *)i;
        *(_QWORD *)(v28 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v28 + 24) = *(_QWORD *)(i + 7);
        v29 = *(unsigned int *)(v28 + 12);
        if ( (_DWORD)v29 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v29 - 1) )
          {
            *(_DWORD *)(a1 + 440) = 70;
            v84 = 0xE8001E054DLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967437, 0, v72);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E054DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E054Du);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967437LL);
          }
          memmove((void *)(v28 + 32), i + 9, 8 * v29);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v87);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      v81 = 0LL;
      for ( j = NtfsGetFirstRestartTable(a3); j; j = NtfsGetNextRestartTable(a3, (__int64)j) )
      {
        NextRestartTable = j;
        v81 = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v81 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v35 = *((_QWORD *)NextRestartTable + 3);
            if ( v35 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v35;
            v36 = *(unsigned __int16 **)(a3 + 208);
            v37 = (_DWORD)NextRestartTable - (_DWORD)v36;
            if ( (v36[3] & 1) != 0 )
              v37 = (v37 - 24) / *v36 + 1;
            NtfsFreeRestartTableIndex(a1, a3, v37, v34);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4876) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v75 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v87, (_DWORD *)(a1 + 440));
      v38 = (int)v87[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v87,
              v87[9],
              (unsigned int)v87[8],
              HIDWORD(v87[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 440)) )
      {
        v87[12] = (unsigned __int16 *)0xE3001E05BDLL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967549, 0, v72);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05BDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E05BDu);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967549LL);
      }
      v40 = *(unsigned __int16 *)(v39 + 14);
      v41 = 8 * v40 - 8;
      if ( (unsigned __int16)v40 <= 1u )
        v41 = 0;
      v42 = (unsigned int)(v38 - v41 - 40);
      NumberOfBytes = v42;
      v43 = 8 * v40 + 32;
      if ( (unsigned __int16)v40 <= 1u )
        v43 = 40LL;
      v44 = (const void *)(v43 + v39);
      v45 = ExAllocatePoolWithTag((POOL_TYPE)528, v42, 0x5246744Eu);
      *(_QWORD *)v84 = v45;
      memmove(v45, v44, v42);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v87);
    }
    if ( PoolWithTag[12] )
    {
      Src = 0LL;
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v87, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v75 = 1;
      if ( *PoolWithTag )
      {
        v57 = NumberOfBytes;
        v58 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v79 = v58;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v58;
        v79 = 0LL;
        memmove(v58, Src, v57);
        *(_WORD *)(*(_QWORD *)(a2 + 1040) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1040) + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 832);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
        v60 = (__int64)FirstRestartTable;
        Src = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v61 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v79 = v61;
          *v61 = 0LL;
          v61[1] = 0LL;
          v61[2] = 0LL;
          v62 = *(_QWORD **)(a2 + 4920);
          if ( *v62 != a2 + 4912 )
LABEL_88:
            __fastfail(3u);
          *(_QWORD *)v61 = a2 + 4912;
          *((_QWORD *)v61 + 1) = v62;
          *v62 = v61;
          *(_QWORD *)(a2 + 4920) = v61;
          *(_QWORD *)(v60 + 32) = v61;
          v79 = 0LL;
          v63 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v63[3] & 1) != 0 )
            v64 = ((int)v60 - (int)v63 - 24) / (unsigned int)*v63 + 1;
          else
            v64 = v60 - *(_QWORD *)(a2 + 1040);
          *(_DWORD *)(*(_QWORD *)(v60 + 32) + 16LL) = v64;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v60);
          v60 = (__int64)FirstRestartTable;
          Src = FirstRestartTable;
        }
      }
      else
      {
        v82 = 0LL;
        v46 = NumberOfBytes;
        v47 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v79 = v47;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4904) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4904) + 208LL) = v47;
        v79 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4904) + 208LL), Src, v46);
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4904) + 208LL) + 10LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4904)
                                                                                              + 208LL)
                                                                                  + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, *(_QWORD *)(a2 + 4904));
        v48 = (LONGLONG *)NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4904));
        v49 = (__int64)v48;
        v82 = v48;
        while ( v48 )
        {
          v50 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v79 = v50;
          *v50 = 0LL;
          v50[1] = 0LL;
          v50[2] = 0LL;
          v51 = NtfsAllocateRestartTableIndex(a1, a2 + 832);
          *(_DWORD *)(v49 + 4) = v51;
          v52 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v52[3] & 1) != 0 )
            v53 = (__int64)v52 + (v51 - 1) * *v52 + 24;
          else
            v53 = (__int64)v52 + v51;
          Src = (void *)v53;
          v54 = *(_QWORD **)(a2 + 4920);
          if ( *v54 != a2 + 4912 )
            goto LABEL_88;
          *(_QWORD *)v50 = a2 + 4912;
          *((_QWORD *)v50 + 1) = v54;
          *v54 = v50;
          *(_QWORD *)(a2 + 4920) = v50;
          *(_QWORD *)(v53 + 32) = v50;
          v79 = 0LL;
          v55 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL);
          if ( (v55[3] & 1) != 0 )
            v56 = ((int)v49 - (int)v55 - 24) / (unsigned int)*v55 + 1;
          else
            v56 = v49 - *(_QWORD *)(*(_QWORD *)(a2 + 4904) + 208LL);
          *(_DWORD *)(*(_QWORD *)(v53 + 32) + 16LL) = v56;
          *(_DWORD *)(v53 + 4) = *(_DWORD *)(v49 + 40);
          *(_DWORD *)(v53 + 8) = *(_DWORD *)(v49 + 28);
          *(_QWORD *)(v53 + 16) = *(_QWORD *)(v49 + 8);
          *(_QWORD *)(v53 + 24) = *(_QWORD *)(v49 + 16);
          v48 = (LONGLONG *)NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4904), v49);
          v49 = (__int64)v48;
          v82 = v48;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v87);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v75 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4876) < 2u && PoolWithTag[13] )
  {
    for ( k = *(unsigned __int16 **)v84; ; k = (unsigned __int16 *)((char *)k + k[1] + 6) )
    {
      v17 = *k;
      if ( !(_WORD)v17 )
        break;
      v18 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL);
      v19 = v18[3] & 1;
      if ( v19 )
      {
        if ( (unsigned __int16)v17 > v18[1] )
          goto LABEL_25;
      }
      else if ( (unsigned __int16)v17 < 0x18u
             || (unsigned int)v17 >= *v18 * (unsigned int)v18[1] + 24
             || (v17 - 24) % (unsigned __int64)*v18 )
      {
LABEL_25:
        *(_DWORD *)(a1 + 440) = 73;
        v87[16] = (unsigned __int16 *)0xE9001E06A1LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967777, 0, v72);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E06A1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06A1u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967777LL);
      }
      if ( v19 )
        v65 = (__int64)v18 + (int)((v17 - 1) * *v18) + 24;
      else
        v65 = (__int64)v18 + v17;
      if ( *(_DWORD *)v65 != -1 )
      {
        *(_DWORD *)(a1 + 440) = 74;
        v87[13] = (unsigned __int16 *)0xEA001E06AALL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967786, 0, v72);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E06AALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06AAu);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967786LL);
      }
      if ( !*(_DWORD *)(a2 + 4876) )
      {
        v66 = *(unsigned __int16 **)(a2 + 1040);
        v67 = v66[3] & 1;
        v68 = *(unsigned int *)(v65 + 4);
        if ( v67 )
        {
          if ( !(_DWORD)v68 || (unsigned int)v68 > v66[1] )
            goto LABEL_107;
        }
        else if ( (unsigned int)v68 < 0x18
               || (v69 = *v66, (unsigned int)v68 >= (unsigned int)v69 * v66[1] + 24)
               || (v68 - 24) % v69 )
        {
LABEL_107:
          *(_DWORD *)(a1 + 440) = 73;
          v87[15] = (unsigned __int16 *)0xEB001E06B7LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967799, 0, v72);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E06B7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06B7u);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967799LL);
        }
        if ( v67 )
          v65 = (__int64)v66 + ((_DWORD)v68 - 1) * (unsigned int)*v66 + 24;
        else
          v65 = (__int64)v66 + v68;
        if ( *(_DWORD *)v65 != -1 )
        {
          *(_DWORD *)(a1 + 440) = 74;
          v87[14] = (unsigned __int16 *)0xEC001E06C1LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967809, 0, v72);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06C1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E06C1u);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967809LL);
        }
      }
      *(_WORD *)(*(_QWORD *)(v65 + 32) + 32LL) = k[1];
      *(_WORD *)(*(_QWORD *)(v65 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v65 + 32) + 32LL);
      *(_QWORD *)(*(_QWORD *)(v65 + 32) + 40LL) = k + 2;
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
