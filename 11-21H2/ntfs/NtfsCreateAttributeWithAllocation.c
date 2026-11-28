/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C01454A4
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001EAD4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C001EB88 (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00F1780 (NtfsFindInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0144E5C (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C01451E0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartInsertAttribute @ 0x1C01460A0 (NtfsRestartInsertAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01FAFD4 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  PCUNICODE_STRING v8; // rbx
  __int64 v11; // r14
  unsigned int v12; // edi
  __int64 v13; // rcx
  unsigned int v14; // eax
  PVOID v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  LARGE_INTEGER *v18; // r13
  char *v19; // rbx
  USHORT v20; // cx
  __int16 v21; // sp
  _BYTE *PoolWithTag; // rbx
  size_t v23; // rax
  LONGLONG v24; // rdi
  int v25; // ecx
  int v27; // r9d
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // rbx
  int SizeForMappingPairs; // eax
  unsigned int v32; // edx
  _BYTE *v33; // rax
  int Length; // r8d
  __int64 v35; // r9
  size_t v36; // [rsp+40h] [rbp-168h]
  char v37; // [rsp+70h] [rbp-138h]
  int v38; // [rsp+74h] [rbp-134h]
  unsigned int v39; // [rsp+74h] [rbp-134h]
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  LONGLONG v42; // [rsp+88h] [rbp-120h] BYREF
  __int16 v43; // [rsp+90h] [rbp-118h]
  unsigned int v44; // [rsp+94h] [rbp-114h]
  __int64 v45; // [rsp+98h] [rbp-110h]
  LONGLONG v46; // [rsp+A0h] [rbp-108h] BYREF
  PCUNICODE_STRING ConstantNameB; // [rsp+A8h] [rbp-100h]
  size_t v48; // [rsp+B0h] [rbp-F8h]
  __int64 v49; // [rsp+B8h] [rbp-F0h]
  LONGLONG v50; // [rsp+C0h] [rbp-E8h] BYREF
  LONGLONG v51; // [rsp+C8h] [rbp-E0h] BYREF
  _QWORD v52[10]; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v53[64]; // [rsp+120h] [rbp-88h] BYREF
  __int16 v54; // [rsp+1D0h] [rbp+28h]

  v8 = a4;
  ConstantNameB = a4;
  v49 = a1;
  v51 = 0LL;
  v42 = 0LL;
  v46 = 0LL;
  v38 = 0;
  v11 = *(_QWORD *)(a2 + 176);
  LODWORD(v48) = 64;
  v37 = 0;
  v45 = *(_QWORD *)(v11 + 96);
  v54 = *(_WORD *)(v45 + 776) & a5;
  v12 = (NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v45 + 344), 0LL, 0LL, &v42) + 7) & 0xFFFFFFF8;
  v44 = v12;
  v43 = v54 & 0x80FF;
  if ( (v54 & 0x80FF) != 0 )
  {
    v28 = 4;
    v37 = 4;
    v29 = v45;
    if ( !(_BYTE)v54 )
    {
      v32 = *(_DWORD *)(v45 + 4796);
      if ( v32 < 0x10 )
      {
        do
          --v28;
        while ( v32 < 1 << v28 );
        v37 = v28;
        v29 = v45;
      }
    }
    v30 = 1LL << v28;
    if ( v42 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(a2 + 384, &v46, &v51) )
      {
LABEL_40:
        v13 = 72LL;
        LODWORD(v48) = 72;
        v8 = ConstantNameB;
        goto LABEL_3;
      }
      P = (PVOID)((-v30 & (v46 + 1)) - 1);
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v45 + 344), 0LL, (__int64 *)&P, &v42);
    }
    else
    {
      P = (PVOID)((v42 & -v30) - 1);
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v29 + 344), 0LL, (__int64 *)&P, &v42);
    }
    v12 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v44 = v12;
    goto LABEL_40;
  }
  v13 = (unsigned int)v48;
LABEL_3:
  if ( v8 )
    v14 = (v8->Length + 7) & 0xFFFFFFF8;
  else
    v14 = 0;
  LODWORD(P) = v12 + v14 + v13;
  while ( 1 )
  {
    if ( v38 )
    {
      NtfsCleanupAttributeContext(v13, a8);
      memset(a8, 0, 0x58uLL);
    }
    ++v38;
    if ( !a7 )
    {
      LODWORD(v36) = 0;
      if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), a3, ConstantNameB, 0LL, 0, 0LL, v36, (__int64)a8) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203837, v27, v11 + 8, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C3DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31C3Du);
        NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 203837LL);
      }
    }
    v15 = a8[2];
    if ( v15 )
    {
      CcUnpinData(v15);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(v11 + 96), v11, (int *)(v11 + 8), a8[10], a8 + 2, a8 + 1, a8);
    NtfsFindInFileRecord(a1, v11, (unsigned int *)*a8, (unsigned __int64 *)a8, a3, ConstantNameB, 0, 0LL, 0, 0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v45 + 48),
      (LARGE_INTEGER)((unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v45 + 492)),
      *(_DWORD *)(v45 + 360),
      a8 + 2);
    v16 = (unsigned int)P;
    v17 = (unsigned int)P;
    if ( a8[5] )
    {
      v33 = a8[6];
      if ( a8[1] <= v33 && *a8 >= v33 )
      {
        if ( v33[8] )
        {
          v17 = (_DWORD)P + 16;
        }
        else
        {
          if ( ConstantNameB )
            Length = ConstantNameB->Length;
          else
            Length = 2;
          v16 = (unsigned int)P;
          v17 = (_DWORD)P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v18 = (LARGE_INTEGER *)a8[1];
    if ( v18[3].HighPart - v18[3].LowPart >= v17 )
      break;
    MakeRoomForAttribute(a1, v11);
  }
  v50 = (LONGLONG)a8[1];
  v39 = *(_DWORD *)a8 - (_DWORD)v18;
  memset(v52, 0, 0x48uLL);
  v52[0] = __PAIR64__(v16, a3);
  LOBYTE(v52[1]) = 1;
  v19 = (char *)v52 + (unsigned int)v48;
  if ( ConstantNameB )
  {
    v20 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v52[1]) = v20 >> 1;
      WORD1(v52[1]) = v48;
      LOWORD(v19) = ((v20 + 7) & 0xFFF8) + (_WORD)v19;
    }
  }
  WORD2(v52[1]) = v54;
  HIWORD(v52[1]) = v18[5].LowPart;
  if ( HIWORD(v52[1]) > 0xF000u )
    HIWORD(v52[1]) = NtfsScanForFreeInstance(a1, v11, v18);
  LOWORD(v52[4]) = (_WORD)v19 - (v21 + 208);
  BYTE2(v52[4]) = v37;
  PoolWithTag = v53;
  P = v53;
  v23 = v12;
  v48 = v12;
  if ( v12 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
    P = PoolWithTag;
    v23 = v48;
  }
  memset(PoolWithTag, 0, v23);
  v46 = -1LL;
  v52[3] = -1LL;
  if ( NtfsLookupLastNtfsMcbEntry(a2 + 384, &v46, &v51) )
  {
    NtfsBuildMappingPairs(a1, a2 + 384, 0LL, &v42, PoolWithTag);
    v24 = v42;
    v52[3] = v42;
    v52[5] = (v42 + 1) << *(_DWORD *)(v45 + 488);
    if ( v43 )
      v52[8] = *(_QWORD *)(a2 + 456);
  }
  else
  {
    v24 = v46;
    v42 = v46;
  }
  NtfsRestartInsertAttribute(v18, v39, v52, ConstantNameB, PoolWithTag, v44);
  if ( a6 )
    v18[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v45 + 48),
               a8[2],
               5,
               (__int64 *)((char *)v18 + v39),
               SHIDWORD(v52[0]),
               6,
               0LL,
               0,
               (unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v45 + 492),
               v39,
               0,
               *(_DWORD *)(v45 + 360));
  if ( PoolWithTag != v53 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v11, *(_QWORD *)(v11 + 8), a8);
  v25 = *(_DWORD *)(a2 + 192);
  if ( (v25 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v52[5] && *(_QWORD *)(a2 + 448) > v52[5] )
  {
    if ( (v25 & 0x200) != 0 )
      v24 = v42;
    *(_QWORD *)(a2 + 448) = v52[5];
  }
  *(_QWORD *)(a2 + 24) = v52[5];
  if ( v24 == v46 )
    return 1LL;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 28) )
  {
    NtfsAddAttributeAllocation(a1, a2, (__int64)a8, 0LL, 0LL, 0);
    return 1LL;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v11 + 96), a2, v24 + 1, 0x7FFFFFFFFFFFFFFFLL, (__int64 *)(a2 + 456));
  LOBYTE(v35) = 1;
  NtfsUnloadNtfsMcbRange(a2 + 384, v24 + 1, 0x7FFFFFFFFFFFFFFFLL, v35, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
  {
    v50 = (v24 - v46) << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v11, (__int64)&v50, 0LL, 1);
  }
  return 0LL;
}
