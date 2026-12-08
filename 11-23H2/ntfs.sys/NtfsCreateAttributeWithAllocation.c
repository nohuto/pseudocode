/*
 * XREFs of NtfsCreateAttributeWithAllocation
 * Callers:
 *     NtfsAllocateAttribute
 * Callees:
 *     __security_check_cookie
 *     MakeRoomForAttribute
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyUpdateQuota
 *     NtfsDeallocateClusters
 *     NtfsExceptionFilter
 *     NtfsFindInFileRecord
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsScanForFreeInstance
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteLog
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        __int64 *a8)
{
  __int64 *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // r13
  unsigned int v13; // r14d
  int v14; // edx
  const UNICODE_STRING *v15; // rcx
  unsigned int v16; // eax
  UNICODE_STRING *v17; // rax
  int v18; // edx
  void *v19; // rcx
  PVOID *v20; // rcx
  __int64 v21; // r8
  LONGLONG v22; // r13
  char v23; // al
  char *v24; // rbx
  USHORT v25; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v27; // rdi
  __int64 *v28; // rbx
  int v29; // ecx
  char v32; // cl
  __int64 v33; // rbx
  __int64 v34; // rcx
  unsigned int v35; // edx
  unsigned __int64 v36; // rax
  int Length; // r8d
  char v38; // [rsp+70h] [rbp-148h]
  int v39; // [rsp+74h] [rbp-144h]
  unsigned int v40; // [rsp+74h] [rbp-144h]
  PVOID P; // [rsp+80h] [rbp-138h] BYREF
  __int64 v43; // [rsp+88h] [rbp-130h] BYREF
  __int16 v44; // [rsp+90h] [rbp-128h]
  unsigned int v45; // [rsp+94h] [rbp-124h]
  PCUNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-120h]
  LONGLONG v47; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-110h]
  __int64 v49; // [rsp+B0h] [rbp-108h]
  LONGLONG v50; // [rsp+B8h] [rbp-100h] BYREF
  LONGLONG v51[2]; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 *v52; // [rsp+D0h] [rbp-E8h]
  _QWORD v53[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v54[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v55; // [rsp+1E0h] [rbp+28h]

  ConstantNameB = a4;
  v49 = a1;
  v10 = a8;
  v52 = a8;
  v51[0] = 0LL;
  v43 = 0LL;
  v47 = 0LL;
  v39 = 0;
  v11 = *(_QWORD *)(a2 + 176);
  v45 = 64;
  v38 = 0;
  v12 = *(_QWORD *)(v11 + 96);
  v48 = v12;
  v55 = *(_WORD *)(v12 + 776) & a5;
  v13 = (NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v12 + 344), 0LL, 0LL, &v43) + 7) & 0xFFFFFFF8;
  v44 = v55 & 0x80FF;
  if ( (v55 & 0x80FF) != 0 )
  {
    v32 = 4;
    v38 = 4;
    if ( !(_BYTE)v55 )
    {
      v35 = *(_DWORD *)(v12 + 4812);
      if ( v35 < 0x10 )
      {
        do
        {
          --v32;
        }
        while ( v35 < 1 << v32 );
        v38 = v32;
      }
    }
    v33 = 1LL << v32;
    v34 = a2 + 384;
    if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v34, &v47, v51) )
      {
LABEL_44:
        v14 = 72;
        v45 = 72;
        v10 = v52;
        goto LABEL_3;
      }
      P = (PVOID)((-v33 & (v47 + 1)) - 1);
      v34 = a2 + 384;
    }
    else
    {
      P = (PVOID)((v43 & -v33) - 1);
    }
    v13 = (NtfsGetSizeForMappingPairs(v34, *(_DWORD *)(v12 + 344), 0LL, (__int64 *)&P, &v43) + 7) & 0xFFFFFFF8;
    goto LABEL_44;
  }
  v14 = v45;
LABEL_3:
  v15 = ConstantNameB;
  if ( ConstantNameB )
  {
    v16 = (ConstantNameB->Length + 7) & 0xFFFFFFF8;
  }
  else
  {
    v16 = 0;
  }
  LODWORD(P) = v13 + v16 + v14;
  while ( 1 )
  {
    v17 = (UNICODE_STRING *)(v11 + 8);
    v18 = v39;
    if ( v39 )
    {
      NtfsCleanupAttributeContext((__int64)v15, v10);
      memset(v10, 0, 0x58uLL);
      v15 = ConstantNameB;
      v17 = (UNICODE_STRING *)(v11 + 8);
      v18 = v39;
    }
    v39 = v18 + 1;
    if ( !a7
      && NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v11,
           v17,
           (UNICODE_STRING *)a3,
           v15,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3900031C3FLL, 0LL, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C3FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31C3Fu);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(v11 + 8), (_LIST_ENTRY *)v11, 203839LL);
    }
    v50 = (LONGLONG)(v10 + 2);
    v19 = (void *)v10[2];
    if ( v19 )
    {
      CcUnpinData(v19);
      v20 = (PVOID *)(v10 + 2);
      v10[2] = 0LL;
    }
    else
    {
      v20 = (PVOID *)(v10 + 2);
    }
    NtfsReadFileRecord(
      a1,
      *(_QWORD *)(v11 + 96),
      v11,
      (int *)(v11 + 8),
      (__int128 *)v10[10],
      v20,
      (PVOID *)v10 + 1,
      v10);
    NtfsFindInFileRecord(
      (_LIST_ENTRY *)a1,
      v11,
      (unsigned int *)*v10,
      (unsigned __int64 *)v10,
      a3,
      ConstantNameB,
      0,
      0LL,
      0,
      0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v12 + 48),
      (LARGE_INTEGER)((unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v12 + 492)),
      *(unsigned int *)(v12 + 360),
      (PVOID *)v10 + 2);
    v21 = (unsigned int)P;
    if ( v10[5] )
    {
      v36 = v10[6];
      if ( v10[1] <= v36 && *v10 >= v36 )
      {
        if ( *(_BYTE *)(v36 + 8) )
        {
          v21 = (unsigned int)((_DWORD)P + 16);
        }
        else
        {
          if ( ConstantNameB )
          {
            Length = ConstantNameB->Length;
          }
          else
          {
            Length = 2;
          }
          v21 = (unsigned int)P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v22 = v10[1];
    if ( *(_DWORD *)(v22 + 28) - *(_DWORD *)(v22 + 24) < (unsigned int)v21 )
    {
      MakeRoomForAttribute((_LIST_ENTRY *)a1, v11, v21, v10);
      v23 = 0;
      v22 = v10[1];
    }
    else
    {
      v23 = 1;
    }
    v51[1] = v22;
    if ( v23 )
    {
      break;
    }
    v12 = v48;
    v15 = ConstantNameB;
  }
  v40 = *(_DWORD *)v10 - v22;
  memset(v53, 0, 0x48uLL);
  v53[0] = __PAIR64__((unsigned int)P, a3);
  LOBYTE(v53[1]) = 1;
  v24 = (char *)&v53[v45 / 8];
  if ( ConstantNameB )
  {
    v25 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v53[1]) = v25 >> 1;
      WORD1(v53[1]) = v45;
      LOWORD(v24) = ((v25 + 7) & 0xFFF8) + (_WORD)v24;
    }
  }
  WORD2(v53[1]) = v55;
  HIWORD(v53[1]) = *(_WORD *)(v22 + 40);
  if ( HIWORD(v53[1]) > 0xF000u )
  {
    HIWORD(v53[1]) = NtfsScanForFreeInstance((_LIST_ENTRY *)a1, v11, v22);
  }
  LOWORD(v53[4]) = (_WORD)v24 - (unsigned __int16)v53;
  BYTE2(v53[4]) = v38;
  PoolWithTag = v54;
  P = v54;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13, 'AFtN');
    P = PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  v47 = -1LL;
  v53[3] = -1LL;
  if ( NtfsLookupLastNtfsMcbEntry(a2 + 384, &v47, v51) )
  {
    NtfsBuildMappingPairs((_LIST_ENTRY *)a1, a2 + 384, 0LL, &v43, PoolWithTag);
    v27 = v43;
    v53[3] = v43;
    v53[5] = (v43 + 1) << *(_DWORD *)(v48 + 488);
    if ( v44 )
    {
      v53[8] = *(_QWORD *)(a2 + 456);
    }
  }
  else
  {
    v27 = v47;
    v43 = v47;
  }
  NtfsRestartInsertAttribute(v22, v40, (__int64)v53, (const void **)ConstantNameB, PoolWithTag, v13);
  if ( a6 )
  {
    *(LARGE_INTEGER *)(v22 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v48 + 48),
                                    *(void **)v50,
                                    5,
                                    (unsigned __int64 *)(v40 + v22),
                                    SHIDWORD(v53[0]),
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v48 + 492),
                                    v40,
                                    0,
                                    *(_DWORD *)(v48 + 360));
  }
  if ( PoolWithTag != v54 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  v28 = v52;
  if ( v52[5] )
  {
    NtfsAddToAttributeList(a1, v11, *(_QWORD *)(v11 + 8), v52);
  }
  v29 = *(_DWORD *)(a2 + 192);
  if ( (v29 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v53[5] && *(_QWORD *)(a2 + 448) > v53[5] )
  {
    if ( (v29 & 0x200) != 0 )
    {
      v27 = v43;
    }
    *(_QWORD *)(a2 + 448) = v53[5];
  }
  *(_QWORD *)(a2 + 24) = v53[5];
  if ( v27 == v47 )
  {
    return 1;
  }
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 28) )
  {
    NtfsAddAttributeAllocation(a1, a2, (__int64)v28, 0LL, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v11 + 96), a2, v27 + 1, 0x7FFFFFFFFFFFFFFFLL, (__int64 *)(a2 + 456));
  NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v27 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
  {
    v50 = (v27 - v47) << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v11, &v50, 0, 1);
  }
  return 0;
}
