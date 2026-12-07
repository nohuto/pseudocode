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
  int v17; // edx
  void *v18; // rcx
  PVOID *v19; // rcx
  unsigned int v20; // r8d
  LONGLONG v21; // r13
  char v22; // al
  char *v23; // rbx
  USHORT v24; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v26; // rdi
  int v27; // ecx
  char v30; // cl
  __int64 v31; // rbx
  __int64 v32; // rcx
  unsigned int v33; // edx
  unsigned __int64 v34; // rax
  int Length; // r8d
  char v36; // [rsp+70h] [rbp-148h]
  int v37; // [rsp+74h] [rbp-144h]
  unsigned int v38; // [rsp+74h] [rbp-144h]
  PVOID P; // [rsp+80h] [rbp-138h] BYREF
  __int64 v41; // [rsp+88h] [rbp-130h] BYREF
  __int16 v42; // [rsp+90h] [rbp-128h]
  unsigned int v43; // [rsp+94h] [rbp-124h]
  PCUNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-120h]
  LONGLONG v45; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-110h]
  __int64 v47; // [rsp+B0h] [rbp-108h]
  LONGLONG v48; // [rsp+B8h] [rbp-100h] BYREF
  LONGLONG v49[2]; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 *v50; // [rsp+D0h] [rbp-E8h]
  _QWORD v51[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v52[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v53; // [rsp+1E0h] [rbp+28h]

  ConstantNameB = a4;
  v47 = a1;
  v10 = a8;
  v50 = a8;
  v49[0] = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v37 = 0;
  v11 = *(_QWORD *)(a2 + 176);
  v43 = 64;
  v36 = 0;
  v12 = *(_QWORD *)(v11 + 96);
  v46 = v12;
  v53 = *(_WORD *)(v12 + 776) & a5;
  v13 = (NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v12 + 344), 0LL, 0LL, &v41) + 7) & 0xFFFFFFF8;
  v42 = v53 & 0x80FF;
  if ( (v53 & 0x80FF) != 0 )
  {
    v30 = 4;
    v36 = 4;
    if ( !(_BYTE)v53 )
    {
      v33 = *(_DWORD *)(v12 + 4812);
      if ( v33 < 0x10 )
      {
        do
        {
          --v30;
        }
        while ( v33 < 1 << v30 );
        v36 = v30;
      }
    }
    v31 = 1LL << v30;
    v32 = a2 + 384;
    if ( v41 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v32, &v45, v49) )
      {
LABEL_44:
        v14 = 72;
        v43 = 72;
        v10 = v50;
        goto LABEL_3;
      }
      P = (PVOID)((-v31 & (v45 + 1)) - 1);
      v32 = a2 + 384;
    }
    else
    {
      P = (PVOID)((v41 & -v31) - 1);
    }
    v13 = (NtfsGetSizeForMappingPairs(v32, *(_DWORD *)(v12 + 344), 0LL, (__int64 *)&P, &v41) + 7) & 0xFFFFFFF8;
    goto LABEL_44;
  }
  v14 = v43;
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
    v17 = v37;
    if ( v37 )
    {
      NtfsCleanupAttributeContext((__int64)v15, v10);
      memset(v10, 0, 0x58uLL);
      v15 = ConstantNameB;
      v17 = v37;
    }
    v37 = v17 + 1;
    if ( !a7 && (unsigned __int8)NtfsLookupInFileRecord(a1, v11, v15, 0LL, 0, 0LL, 0, (_DWORD)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3900031C3FLL, 0LL, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C3FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31C3Fu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 203839LL);
      __debugbreak();
    }
    v48 = (LONGLONG)(v10 + 2);
    v18 = (void *)v10[2];
    if ( v18 )
    {
      CcUnpinData(v18);
      v19 = (PVOID *)(v10 + 2);
      v10[2] = 0LL;
    }
    else
    {
      v19 = (PVOID *)(v10 + 2);
    }
    NtfsReadFileRecord(
      a1,
      *(_QWORD *)(v11 + 96),
      v11,
      (int *)(v11 + 8),
      (__int128 *)v10[10],
      v19,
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
    v20 = (unsigned int)P;
    if ( v10[5] )
    {
      v34 = v10[6];
      if ( v10[1] <= v34 && *v10 >= v34 )
      {
        if ( *(_BYTE *)(v34 + 8) )
        {
          v20 = (_DWORD)P + 16;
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
          v20 = (_DWORD)P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v21 = v10[1];
    if ( *(_DWORD *)(v21 + 28) - *(_DWORD *)(v21 + 24) < v20 )
    {
      MakeRoomForAttribute(a1, v11);
      v22 = 0;
      v21 = v10[1];
    }
    else
    {
      v22 = 1;
    }
    v49[1] = v21;
    if ( v22 )
    {
      break;
    }
    v12 = v46;
    v15 = ConstantNameB;
  }
  v38 = *(_DWORD *)v10 - v21;
  memset(v51, 0, 0x48uLL);
  v51[0] = __PAIR64__((unsigned int)P, a3);
  LOBYTE(v51[1]) = 1;
  v23 = (char *)&v51[v43 / 8];
  if ( ConstantNameB )
  {
    v24 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v51[1]) = v24 >> 1;
      WORD1(v51[1]) = v43;
      LOWORD(v23) = ((v24 + 7) & 0xFFF8) + (_WORD)v23;
    }
  }
  WORD2(v51[1]) = v53;
  HIWORD(v51[1]) = *(_WORD *)(v21 + 40);
  if ( HIWORD(v51[1]) > 0xF000u )
  {
    HIWORD(v51[1]) = NtfsScanForFreeInstance((_LIST_ENTRY *)a1, v11, v21);
  }
  LOWORD(v51[4]) = (_WORD)v23 - (unsigned __int16)v51;
  BYTE2(v51[4]) = v36;
  PoolWithTag = v52;
  P = v52;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13, 'AFtN');
    P = PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  v45 = -1LL;
  v51[3] = -1LL;
  if ( NtfsLookupLastNtfsMcbEntry(a2 + 384, &v45, v49) )
  {
    NtfsBuildMappingPairs((_LIST_ENTRY *)a1, a2 + 384, 0LL, &v41, PoolWithTag);
    v26 = v41;
    v51[3] = v41;
    v51[5] = (v41 + 1) << *(_DWORD *)(v46 + 488);
    if ( v42 )
    {
      v51[8] = *(_QWORD *)(a2 + 456);
    }
  }
  else
  {
    v26 = v45;
    v41 = v45;
  }
  NtfsRestartInsertAttribute(v21, v38, (__int64)v51, (const void **)ConstantNameB, PoolWithTag, v13);
  if ( a6 )
  {
    *(LARGE_INTEGER *)(v21 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v46 + 48),
                                    *(void **)v48,
                                    5,
                                    (unsigned __int64 *)(v38 + v21),
                                    SHIDWORD(v51[0]),
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v46 + 492),
                                    v38,
                                    0,
                                    *(_DWORD *)(v46 + 360));
  }
  if ( PoolWithTag != v52 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v50[5] )
  {
    NtfsAddToAttributeList(a1, v11, *(_QWORD *)(v11 + 8), v50);
  }
  v27 = *(_DWORD *)(a2 + 192);
  if ( (v27 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v51[5] && *(_QWORD *)(a2 + 448) > v51[5] )
  {
    if ( (v27 & 0x200) != 0 )
    {
      v26 = v41;
    }
    *(_QWORD *)(a2 + 448) = v51[5];
  }
  *(_QWORD *)(a2 + 24) = v51[5];
  if ( v26 == v45 )
  {
    return 1;
  }
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 28) )
  {
    NtfsAddAttributeAllocation(a1, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v11 + 96), a2, v26 + 1, 0x7FFFFFFFFFFFFFFFLL, (__int64 *)(a2 + 456));
  NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v26 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
  {
    v48 = (v26 - v45) << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v11, (unsigned int)&v48, 0, 1);
  }
  return 0;
}
