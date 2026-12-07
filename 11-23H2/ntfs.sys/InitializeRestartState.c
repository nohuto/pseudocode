/*
 * XREFs of InitializeRestartState
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     __security_check_cookie
 *     Feature_1875072313__private_IsEnabledDeviceUsage
 *     InitializeNewTable
 *     LfsQueryLogFileInformation
 *     LfsReadLogRecord
 *     LfsReadRestartArea
 *     LfsTerminateLogQuery
 *     memmove
 *     memset
 *     NtfsAddOpenAttributeForScb
 *     NtfsAllocateRestartTableIndex
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsFreeRestartTable
 *     NtfsFreeRestartTableIndex
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsInitializeRestartTable
 *     NtfsLinkRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrackRestartTableLogRecoveryInit
 *     NtfsUpdateOatVersion
 *     ReadRestartTable
 *     RtlULongAdd
 *     RtlULongMult
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, __int64 a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  _DWORD *PoolWithTag; // r12
  int v13; // ebx
  int v14; // r14d
  _BYTE *v15; // rbx
  LONGLONG v16; // rax
  LONGLONG *v17; // rcx
  char *restarted; // r13
  unsigned int v19; // ebx
  PVOID v20; // rax
  char *v21; // r13
  _DWORD *j; // r13
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v24; // rdx
  __int64 v25; // rbx
  unsigned int v26; // r10d
  int v27; // r11d
  unsigned int v28; // ebx
  PVOID v29; // rax
  _DWORD *i; // r11
  int v31; // ecx
  __int64 v32; // r11
  _DWORD *k; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v35; // rax
  unsigned __int16 *v36; // rdx
  unsigned int v37; // eax
  int v38; // ebx
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // rcx
  int v42; // edx
  unsigned int v43; // edi
  bool v44; // cc
  __int64 v45; // rax
  const void *v46; // rbx
  PVOID v47; // rax
  unsigned int v48; // edi
  _OWORD *v49; // rbx
  LONGLONG *v50; // rax
  __int64 v51; // rbx
  _OWORD *v52; // rdi
  unsigned int v53; // eax
  unsigned __int16 *v54; // rdx
  __int64 v55; // r8
  _QWORD *v56; // rcx
  unsigned __int16 *v57; // rcx
  unsigned int v58; // ecx
  unsigned int v59; // edi
  _OWORD *v60; // rbx
  _DWORD *FirstRestartTable; // rax
  __int64 v62; // rbx
  _OWORD *v63; // rax
  _QWORD *v64; // rdx
  unsigned __int16 *v65; // rcx
  unsigned int v66; // ecx
  unsigned int v67; // r11d
  _WORD *v68; // r9
  unsigned __int16 *v69; // r9
  __int64 v70; // r10
  ULONG v71; // r11d
  __int64 v72; // rdi
  unsigned __int16 *v73; // r8
  __int16 v74; // bx
  BOOL v75; // eax
  __int64 v76; // rdx
  unsigned __int16 *v77; // r10
  __int16 v78; // bx
  __int64 v79; // r8
  unsigned __int64 v80; // rcx
  int v81; // eax
  char v82; // [rsp+41h] [rbp-3B7h] BYREF
  char v83; // [rsp+42h] [rbp-3B6h]
  char v84; // [rsp+43h] [rbp-3B5h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-3B4h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-3B0h]
  ULONG v87[2]; // [rsp+50h] [rbp-3A8h] BYREF
  ULONG v88; // [rsp+58h] [rbp-3A0h] BYREF
  _OWORD *v89; // [rsp+60h] [rbp-398h]
  ULONG pulResult; // [rsp+68h] [rbp-390h] BYREF
  ULONG ulAddend; // [rsp+6Ch] [rbp-38Ch] BYREF
  LONGLONG v92; // [rsp+70h] [rbp-388h] BYREF
  void *Src; // [rsp+78h] [rbp-380h]
  LONGLONG *v94; // [rsp+80h] [rbp-378h]
  unsigned int v95; // [rsp+88h] [rbp-370h]
  _DWORD *v96; // [rsp+90h] [rbp-368h]
  __int64 v97; // [rsp+98h] [rbp-360h]
  __int64 v98; // [rsp+A0h] [rbp-358h]
  _BYTE *v99; // [rsp+A8h] [rbp-350h]
  _WORD *m; // [rsp+B0h] [rbp-348h]
  __int64 v101; // [rsp+C0h] [rbp-338h]
  unsigned __int16 *v102[26]; // [rsp+D0h] [rbp-328h] BYREF
  _QWORD v103[28]; // [rsp+1A0h] [rbp-258h] BYREF
  _QWORD v104[10]; // [rsp+280h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+2D0h] [rbp-128h] BYREF

  v98 = (__int64)a4;
  v97 = a2;
  v101 = a3;
  v94 = (LONGLONG *)a5;
  *(_QWORD *)v87 = a6;
  memset(v102, 0, 0x58uLL);
  v92 = 0LL;
  v89 = 0LL;
  NumberOfBytes = 224;
  memset(v104, 0, sizeof(v104));
  v88 = 80;
  v10 = 0LL;
  v11 = 0LL;
  v82 = 0;
  NumberOfBytes_4 = 0;
  v84 = 0;
  v83 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4892) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = P;
  v99 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(*(_QWORD *)(a2 + 232), &NumberOfBytes, P, &v82, &v92, (_DWORD *)(a1 + 448)) == -1073741789 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 'RFtN');
    v99 = PoolWithTag;
    LfsReadRestartArea(*(_QWORD *)(a2 + 232), &NumberOfBytes, PoolWithTag, &v82, &v92, (_DWORD *)(a1 + 448));
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v104, &v88);
  *(_QWORD *)(a2 + 1312) = v104[4];
  *(_QWORD *)(a2 + 1320) = v104[7];
  if ( v82 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
LABEL_23:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v82 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    v15 = *(_BYTE **)v87;
    goto LABEL_26;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
    goto LABEL_23;
  }
  v13 = *PoolWithTag;
  if ( *PoolWithTag > 2u || !v13 && PoolWithTag[1] )
  {
    v15 = *(_BYTE **)v87;
    **(_BYTE **)v87 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v92 = 0LL;
    goto LABEL_26;
  }
  v14 = *(_DWORD *)(a2 + 4892);
  if ( v13 != v14 )
  {
    memset(v103, 0, sizeof(v103));
    if ( v13 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1, (__int64)v103);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v103[26];
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v14 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v103);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v103[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  v15 = *(_BYTE **)v87;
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
  v17 = v94;
  *v94 = v16;
  if ( !*((_QWORD *)PoolWithTag + 1) )
  {
    v16 = v92;
  }
  *v17 = v16;
  if ( PoolWithTag[15] )
  {
    restarted = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 5), (__int64)v102, &NumberOfBytes);
    if ( (restarted[6] & 1) != 0 && *PoolWithTag < 2u )
    {
      *v15 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v92 = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v19 = NumberOfBytes;
      v20 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
      *(_QWORD *)(a2 + 1272) = v20;
      memmove(v20, restarted, v19);
      *(_WORD *)(*(_QWORD *)(a2 + 1272) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
      NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 1064);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v21 = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 4), (__int64)v102, &NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v83 = 1;
    if ( *PoolWithTag )
    {
      if ( (unsigned int)Feature_1875072313__private_IsEnabledDeviceUsage() && *(_WORD *)v21 < 0x28u )
      {
        *(_DWORD *)(a1 + 448) = 70;
        v102[14] = (unsigned __int16 *)0x117001E0591LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x117001E0591LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x117001E0591LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0591u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967505LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v28 = NumberOfBytes;
      v29 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
      *(_QWORD *)(a3 + 208) = v29;
      memmove(v29, v21, v28);
      *(_WORD *)(*(_QWORD *)(a3 + 208) + 10LL) = *(_WORD *)(*(_QWORD *)(a3 + 208) + 4LL);
      if ( (unsigned int)Feature_1875072313__private_IsEnabledDeviceUsage() )
      {
        for ( i = NtfsGetFirstRestartTable(a3); i; i = NtfsGetNextRestartTable(a3, v32) )
        {
          v87[0] = 0;
          ulAddend = 0;
          v31 = i[3];
          if ( !v31
            || RtlULongMult(v31 - 1, 8u, &ulAddend) < 0
            || RtlULongAdd(0x28u, ulAddend, v87) < 0
            || **(unsigned __int16 **)(a3 + 208) < v87[0] )
          {
            *(_DWORD *)(a1 + 448) = 70;
            v102[15] = (unsigned __int16 *)0x118001E05BALL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x118001E05BALL, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x118001E05BALL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E05BAu);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967546LL);
          }
        }
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v83 = 1;
    }
    else
    {
      memset(v103, 0, sizeof(v103));
      if ( (unsigned int)Feature_1875072313__private_IsEnabledDeviceUsage() && *(_WORD *)v21 < 0x2Cu )
      {
        *(_DWORD *)(a1 + 448) = 70;
        v98 = 0x115001E0536LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x115001E0536LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x115001E0536LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0536u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967414LL);
      }
      v103[26] = v21;
      if ( (unsigned __int64)*(unsigned __int16 *)v21 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v83 = 0;
        NtfsInitializeRestartTable(*(unsigned __int16 *)v21 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v83 = 1;
      }
      for ( j = NtfsGetFirstRestartTable((__int64)v103); j; j = NtfsGetNextRestartTable((__int64)v103, (__int64)j) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, a3);
        v24 = *(unsigned __int16 **)(a3 + 208);
        if ( (v24[3] & 1) != 0 )
        {
          v25 = (__int64)v24 + (RestartTableIndex - 1) * *v24 + 24;
        }
        else
        {
          v25 = (__int64)v24 + RestartTableIndex;
        }
        *(_OWORD *)v25 = *(_OWORD *)j;
        *(_QWORD *)(v25 + 16) = *(_QWORD *)(j + 5);
        *(_QWORD *)(v25 + 24) = *(_QWORD *)(j + 7);
        if ( *(_DWORD *)(v25 + 12) )
        {
          if ( (unsigned int)Feature_1875072313__private_IsEnabledDeviceUsage() )
          {
            pulResult = 0;
            if ( RtlULongMult(*(_DWORD *)(v25 + 12) - 1, 8u, &pulResult) < 0
              || (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < pulResult )
            {
              *(_DWORD *)(a1 + 448) = 70;
              v102[12] = (unsigned __int16 *)0xE8001E056DLL;
              NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE8001E056DLL, v27);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E056DLL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E056Du);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967469LL);
            }
          }
          else
          {
            v26 = *(_DWORD *)(v25 + 12);
            if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(v26 - 1) )
            {
              *(_DWORD *)(a1 + 448) = 70;
              v102[13] = (unsigned __int16 *)0xE8001E0579LL;
              NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE8001E0579LL, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0579LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0579u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967481LL);
            }
          }
          memmove((void *)(v25 + 32), j + 9, 8LL * v26);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      Src = 0LL;
      for ( k = NtfsGetFirstRestartTable(a3); k; k = NtfsGetNextRestartTable(a3, (__int64)k) )
      {
        NextRestartTable = k;
        Src = k;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          Src = NextRestartTable;
          if ( !NextRestartTable )
          {
            break;
          }
          if ( NextRestartTable[1] == k[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)k + 2) )
          {
            v35 = *((_QWORD *)NextRestartTable + 3);
            if ( v35 < *((_QWORD *)k + 3) )
            {
              *((_QWORD *)k + 3) = v35;
            }
            v36 = *(unsigned __int16 **)(a3 + 208);
            v37 = (_DWORD)NextRestartTable - (_DWORD)v36;
            if ( (v36[3] & 1) != 0 )
            {
              v37 = (v37 - 24) / *v36 + 1;
            }
            NtfsFreeRestartTableIndex(a1, a3, v37);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4892) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v84 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v102, (_DWORD *)(a1 + 448));
      v38 = (int)v102[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v102,
              v102[9],
              (unsigned int)v102[8],
              HIDWORD(v102[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v102[16] = (unsigned __int16 *)0xE3001E0614LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE3001E0614LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E0614LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0614u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967636LL);
      }
      v40 = *(unsigned __int16 *)(v39 + 14);
      v41 = *(unsigned __int16 *)(v39 + 14);
      v42 = 8 * v40 - 8;
      if ( (unsigned __int16)v40 <= 1u )
      {
        v42 = 0;
      }
      v43 = v38 - v42 - 40;
      NumberOfBytes = v43;
      v44 = (unsigned __int16)v40 <= 1u;
      v45 = 8 * v41 + 32;
      if ( v44 )
      {
        v45 = 40LL;
      }
      v46 = (const void *)(v39 + v45);
      v47 = ExAllocatePoolWithTag((POOL_TYPE)528, v43, 'RFtN');
      *(_QWORD *)v98 = v47;
      memmove(v47, v46, v43);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
    }
    if ( PoolWithTag[12] )
    {
      v96 = 0LL;
      Src = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (__int64)v102, &NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v84 = 1;
      if ( *PoolWithTag )
      {
        v59 = NumberOfBytes;
        v60 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
        v89 = v60;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v60;
        v89 = 0LL;
        memmove(v60, Src, v59);
        *(_WORD *)(*(_QWORD *)(a2 + 1040) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1040) + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 832);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
        v62 = (__int64)FirstRestartTable;
        v96 = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v63 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'RFtN');
          v89 = v63;
          *v63 = 0LL;
          v63[1] = 0LL;
          v63[2] = 0LL;
          v64 = *(_QWORD **)(a2 + 4936);
          if ( *v64 != a2 + 4928 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v63 = a2 + 4928;
          *((_QWORD *)v63 + 1) = v64;
          *v64 = v63;
          *(_QWORD *)(a2 + 4936) = v63;
          *(_QWORD *)(v62 + 32) = v63;
          v89 = 0LL;
          v65 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v65[3] & 1) != 0 )
          {
            v66 = ((int)v62 - (int)v65 - 24) / (unsigned int)*v65 + 1;
          }
          else
          {
            v66 = v62 - *(_QWORD *)(a2 + 1040);
          }
          *(_DWORD *)(*(_QWORD *)(v62 + 32) + 16LL) = v66;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v62);
          v62 = (__int64)FirstRestartTable;
          v96 = FirstRestartTable;
        }
      }
      else
      {
        v94 = 0LL;
        v48 = NumberOfBytes;
        v49 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
        v89 = v49;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v49;
        v89 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4920) + 208LL), Src, v48);
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 10LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920)
                                                                                              + 208LL)
                                                                                  + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, *(_QWORD *)(a2 + 4920));
        v50 = (LONGLONG *)NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4920));
        v51 = (__int64)v50;
        v94 = v50;
        while ( v50 )
        {
          v52 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'RFtN');
          v89 = v52;
          *v52 = 0LL;
          v52[1] = 0LL;
          v52[2] = 0LL;
          v53 = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, a2 + 832);
          *(_DWORD *)(v51 + 4) = v53;
          v54 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v54[3] & 1) != 0 )
          {
            v55 = (__int64)v54 + (v53 - 1) * *v54 + 24;
          }
          else
          {
            v55 = (__int64)v54 + v53;
          }
          v96 = (_DWORD *)v55;
          v56 = *(_QWORD **)(a2 + 4936);
          if ( *v56 != a2 + 4928 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v52 = a2 + 4928;
          *((_QWORD *)v52 + 1) = v56;
          *v56 = v52;
          *(_QWORD *)(a2 + 4936) = v52;
          *(_QWORD *)(v55 + 32) = v52;
          v89 = 0LL;
          v57 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
          if ( (v57[3] & 1) != 0 )
          {
            v58 = ((int)v51 - (int)v57 - 24) / (unsigned int)*v57 + 1;
          }
          else
          {
            v58 = v51 - *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL);
          }
          *((_DWORD *)v52 + 4) = v58;
          *(_DWORD *)(v55 + 4) = *(_DWORD *)(v51 + 40);
          *(_DWORD *)(v55 + 8) = *(_DWORD *)(v51 + 28);
          *(_QWORD *)(v55 + 16) = *(_QWORD *)(v51 + 8);
          *(_QWORD *)(v55 + 24) = *(_QWORD *)(v51 + 16);
          v50 = (LONGLONG *)NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4920), v51);
          v51 = (__int64)v50;
          v94 = v50;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v84 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4892) < 2u )
  {
    v67 = PoolWithTag[13];
    if ( v67 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL) )
      {
        *(_DWORD *)(a1 + 448) = 74;
        v102[17] = (unsigned __int16 *)0x283001E06F6LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x283001E06F6LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E06F6LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E06F6u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967862LL);
      }
      v95 = PoolWithTag[13];
      v88 = 0;
      v68 = *(_WORD **)v98;
      for ( m = *(_WORD **)v98; ; m = v68 )
      {
        if ( !*v68 )
        {
          goto LABEL_147;
        }
        if ( v67 < 4 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[18] = (unsigned __int16 *)0x284001E070CLL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x284001E070CLL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E070CLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E070Cu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967884LL);
        }
        v87[0] = (unsigned __int16)v68[1];
        if ( RtlULongAdd(6u, v87[0], &v88) < 0 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[19] = (unsigned __int16 *)0x285001E0713LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x285001E0713LL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x285001E0713LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0713u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967891LL);
        }
        v72 = v88;
        if ( v88 > v71 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[20] = (unsigned __int16 *)0x286001E071ALL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x286001E071ALL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E071ALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E071Au);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967898LL);
        }
        v73 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
        v74 = v73[3] & 1;
        if ( v74 )
        {
          v75 = (unsigned __int16)v70 <= v73[1];
        }
        else
        {
          v75 = (unsigned __int16)v70 >= 0x18u
             && (unsigned int)v70 < *v73 * (unsigned int)v73[1] + 24
             && !((v70 - 24) % (unsigned __int64)*v73);
        }
        if ( !v75 )
        {
          *(_DWORD *)(a1 + 448) = 73;
          v102[21] = (unsigned __int16 *)0xE9001E0721LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE9001E0721LL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E0721LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0721u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967905LL);
        }
        if ( v74 )
        {
          v76 = (__int64)v73 + (*v69 - 1) * *v73 + 24;
        }
        else
        {
          v76 = (__int64)v73 + *v69;
        }
        if ( *(_DWORD *)v76 != -1 )
        {
          *(_DWORD *)(a1 + 448) = 74;
          v102[22] = (unsigned __int16 *)0xEA001E072ALL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEA001E072ALL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E072ALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E072Au);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967914LL);
        }
        if ( !*(_DWORD *)(a2 + 4892) )
        {
          break;
        }
LABEL_146:
        *(_WORD *)(*(_QWORD *)(v76 + 32) + 32LL) = v87[0];
        *(_WORD *)(*(_QWORD *)(v76 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v76 + 32) + 32LL);
        *(_QWORD *)(*(_QWORD *)(v76 + 32) + 40LL) = v69 + 2;
        v67 = v71 - v72;
        v95 = v67;
        v68 = (unsigned __int16 *)((char *)v69 + v72);
      }
      v77 = *(unsigned __int16 **)(a2 + 1040);
      v78 = v77[3] & 1;
      v79 = *(unsigned int *)(v76 + 4);
      if ( v78 )
      {
        if ( (_DWORD)v79 && (unsigned int)v79 <= v77[1] )
        {
LABEL_139:
          v81 = 1;
LABEL_141:
          if ( !v81 )
          {
            *(_DWORD *)(a1 + 448) = 73;
            v102[23] = (unsigned __int16 *)0xEB001E0737LL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEB001E0737LL, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0737LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0737u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967927LL);
          }
          if ( v78 )
          {
            v76 = (__int64)v77 + ((_DWORD)v79 - 1) * (unsigned int)*v77 + 24;
          }
          else
          {
            v76 = (__int64)v77 + v79;
          }
          if ( *(_DWORD *)v76 != -1 )
          {
            *(_DWORD *)(a1 + 448) = 74;
            v102[24] = (unsigned __int16 *)0xEC001E0741LL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEC001E0741LL, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E0741LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0741u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967937LL);
          }
          goto LABEL_146;
        }
      }
      else if ( (unsigned int)v79 >= 0x18 )
      {
        v80 = *v77;
        if ( (unsigned int)v79 < (unsigned int)v80 * v77[1] + 24 && !((v79 - 24) % v80) )
        {
          goto LABEL_139;
        }
      }
      v81 = 0;
      goto LABEL_141;
    }
  }
LABEL_147:
  if ( PoolWithTag != (_DWORD *)P )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
