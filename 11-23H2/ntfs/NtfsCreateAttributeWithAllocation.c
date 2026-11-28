/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C0121AF4
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C0016448 (NtfsConditionallyUpdateQuota.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F74A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F7830 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00FEA00 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00FF040 (NtfsFindInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartInsertAttribute @ 0x1C012196C (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F9E4 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeallocateClusters @ 0x1C014D988 (NtfsDeallocateClusters.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C0204558 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  PVOID *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // r13
  unsigned int v13; // r14d
  int v14; // edx
  const UNICODE_STRING *v15; // rcx
  unsigned int v16; // eax
  _DWORD *v17; // rax
  int v18; // edx
  PVOID v19; // rcx
  PVOID *v20; // rcx
  unsigned int v21; // r8d
  __int64 v22; // r13
  char v23; // al
  char *v24; // rbx
  USHORT v25; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v27; // rdi
  int v28; // ecx
  char v31; // cl
  __int64 v32; // rbx
  __int64 v33; // rcx
  unsigned int v34; // edx
  _BYTE *v35; // rax
  int Length; // r8d
  char v37; // [rsp+70h] [rbp-148h]
  int v38; // [rsp+74h] [rbp-144h]
  unsigned int v39; // [rsp+74h] [rbp-144h]
  PVOID P; // [rsp+80h] [rbp-138h] BYREF
  __int64 v42; // [rsp+88h] [rbp-130h] BYREF
  __int16 v43; // [rsp+90h] [rbp-128h]
  unsigned int v44; // [rsp+94h] [rbp-124h]
  PCUNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-120h]
  LONGLONG v46; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-110h]
  __int64 v48; // [rsp+B0h] [rbp-108h]
  LONGLONG v49; // [rsp+B8h] [rbp-100h] BYREF
  LONGLONG v50[2]; // [rsp+C0h] [rbp-F8h] BYREF
  PVOID *v51; // [rsp+D0h] [rbp-E8h]
  _QWORD v52[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v53[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v54; // [rsp+1E0h] [rbp+28h]

  ConstantNameB = a4;
  v48 = a1;
  v10 = a8;
  v51 = a8;
  v50[0] = 0LL;
  v42 = 0LL;
  v46 = 0LL;
  v38 = 0;
  v11 = *(_QWORD *)(a2 + 176);
  v44 = 64;
  v37 = 0;
  v12 = *(_QWORD *)(v11 + 96);
  v47 = v12;
  v54 = *(_WORD *)(v12 + 776) & a5;
  v13 = (NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v12 + 344), 0LL, 0LL, &v42) + 7) & 0xFFFFFFF8;
  v43 = v54 & 0x80FF;
  if ( (v54 & 0x80FF) != 0 )
  {
    v31 = 4;
    v37 = 4;
    if ( !(_BYTE)v54 )
    {
      v34 = *(_DWORD *)(v12 + 4812);
      if ( v34 < 0x10 )
      {
        do
          --v31;
        while ( v34 < 1 << v31 );
        v37 = v31;
      }
    }
    v32 = 1LL << v31;
    v33 = a2 + 384;
    if ( v42 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v33, &v46, v50) )
      {
LABEL_44:
        v14 = 72;
        v44 = 72;
        v10 = v51;
        goto LABEL_3;
      }
      P = (PVOID)((-v32 & (v46 + 1)) - 1);
      v33 = a2 + 384;
    }
    else
    {
      P = (PVOID)((v42 & -v32) - 1);
    }
    v13 = (NtfsGetSizeForMappingPairs(v33, *(_DWORD *)(v12 + 344), 0LL, (__int64 *)&P, &v42) + 7) & 0xFFFFFFF8;
    goto LABEL_44;
  }
  v14 = v44;
LABEL_3:
  v15 = ConstantNameB;
  if ( ConstantNameB )
    v16 = (ConstantNameB->Length + 7) & 0xFFFFFFF8;
  else
    v16 = 0;
  LODWORD(P) = v13 + v16 + v14;
  while ( 1 )
  {
    v17 = (_DWORD *)(v11 + 8);
    v18 = v38;
    if ( v38 )
    {
      NtfsCleanupAttributeContext((__int64)v15, v10);
      memset(v10, 0, 0x58uLL);
      v15 = ConstantNameB;
      v17 = (_DWORD *)(v11 + 8);
      v18 = v38;
    }
    v38 = v18 + 1;
    if ( !a7 && NtfsLookupInFileRecord(a1, v11, v17, a3, v15, 0LL, 0, 0LL, 0, (unsigned __int64)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203839, 0, v11 + 8, v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C3FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31C3Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 203839LL);
    }
    v49 = (LONGLONG)(v10 + 2);
    v19 = v10[2];
    if ( v19 )
    {
      CcUnpinData(v19);
      v20 = v10 + 2;
      v10[2] = 0LL;
    }
    else
    {
      v20 = v10 + 2;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(v11 + 96), v11, (int *)(v11 + 8), v10[10], v20, v10 + 1, v10);
    NtfsFindInFileRecord(a1, v11, (unsigned int *)*v10, (unsigned __int64 *)v10, a3, ConstantNameB, 0, 0LL, 0, 0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v12 + 48),
      (unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v12 + 492),
      *(unsigned int *)(v12 + 360),
      v10 + 2);
    v21 = (unsigned int)P;
    if ( v10[5] )
    {
      v35 = v10[6];
      if ( v10[1] <= v35 && *v10 >= v35 )
      {
        if ( v35[8] )
        {
          v21 = (_DWORD)P + 16;
        }
        else
        {
          if ( ConstantNameB )
            Length = ConstantNameB->Length;
          else
            Length = 2;
          v21 = (_DWORD)P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v22 = (__int64)v10[1];
    if ( *(_DWORD *)(v22 + 28) - *(_DWORD *)(v22 + 24) < v21 )
    {
      MakeRoomForAttribute(a1, v11);
      v23 = 0;
      v22 = (__int64)v10[1];
    }
    else
    {
      v23 = 1;
    }
    v50[1] = v22;
    if ( v23 )
      break;
    v12 = v47;
    v15 = ConstantNameB;
  }
  v39 = *(_DWORD *)v10 - v22;
  memset(v52, 0, 0x48uLL);
  v52[0] = __PAIR64__((unsigned int)P, a3);
  LOBYTE(v52[1]) = 1;
  v24 = (char *)&v52[v44 / 8];
  if ( ConstantNameB )
  {
    v25 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v52[1]) = v25 >> 1;
      WORD1(v52[1]) = v44;
      LOWORD(v24) = ((v25 + 7) & 0xFFF8) + (_WORD)v24;
    }
  }
  WORD2(v52[1]) = v54;
  HIWORD(v52[1]) = *(_WORD *)(v22 + 40);
  if ( HIWORD(v52[1]) > 0xF000u )
    HIWORD(v52[1]) = NtfsScanForFreeInstance(a1, v11, v22);
  LOWORD(v52[4]) = (_WORD)v24 - (unsigned __int16)v52;
  BYTE2(v52[4]) = v37;
  PoolWithTag = v53;
  P = v53;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13, 0x4146744Eu);
    P = PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  v46 = -1LL;
  v52[3] = -1LL;
  if ( NtfsLookupLastNtfsMcbEntry(a2 + 384, &v46, v50) )
  {
    NtfsBuildMappingPairs(a1, a2 + 384, 0LL, &v42, PoolWithTag);
    v27 = v42;
    v52[3] = v42;
    v52[5] = (v42 + 1) << *(_DWORD *)(v47 + 488);
    if ( v43 )
      v52[8] = *(_QWORD *)(a2 + 456);
  }
  else
  {
    v27 = v46;
    v42 = v46;
  }
  NtfsRestartInsertAttribute(v22, v39, (__int64)v52, (const void **)ConstantNameB, PoolWithTag, v13);
  if ( a6 )
    *(_QWORD *)(v22 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v47 + 48),
                             *(_QWORD *)v49,
                             5,
                             v39 + v22,
                             HIDWORD(v52[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v47 + 492),
                             v39,
                             0,
                             *(_DWORD *)(v47 + 360));
  if ( PoolWithTag != v53 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v51[5] )
    NtfsAddToAttributeList(a1, v11, *(_QWORD *)(v11 + 8), v51);
  v28 = *(_DWORD *)(a2 + 192);
  if ( (v28 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v52[5] && *(_QWORD *)(a2 + 448) > v52[5] )
  {
    if ( (v28 & 0x200) != 0 )
      v27 = v42;
    *(_QWORD *)(a2 + 448) = v52[5];
  }
  *(_QWORD *)(a2 + 24) = v52[5];
  if ( v27 == v46 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 28) )
  {
    NtfsAddAttributeAllocation(a1, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v11 + 96), 0x7FFFFFFFFFFFFFFFLL, a2 + 456);
  NtfsUnloadNtfsMcbRange(a2 + 384, v27 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
  {
    v49 = (v27 - v46) << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v11, (__int64)&v49, 0LL, 1);
  }
  return 0;
}
