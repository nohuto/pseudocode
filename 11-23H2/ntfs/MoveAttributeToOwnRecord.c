/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C013CE14
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0048B14 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     McTemplateU0pdddd_EtwWriteTransfer @ 0x1C00490FC (McTemplateU0pdddd_EtwWriteTransfer.c)
 *     McTemplateU0pddddd_EtwWriteTransfer @ 0x1C00491B4 (McTemplateU0pddddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F74A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F7830 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C011B340 (NtfsDeleteAttributeAllocation.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCloneFileRecord @ 0x1C013E6E4 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C013E9EC (GetSizeForAttributeList.c)
 *     CreateAttributeList @ 0x1C013EA20 (CreateAttributeList.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F9E4 (NtfsRestartRemoveAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C0187E28 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

LONGLONG __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        _QWORD *a4,
        _QWORD *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  char *v14; // rcx
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  unsigned __int64 v17; // rdx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // r8
  char *v24; // rbx
  int SizeForMappingPairs; // eax
  char *v26; // r9
  LARGE_INTEGER *v27; // r12
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rax
  unsigned int v31; // ebx
  LARGE_INTEGER v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // r9d
  __int64 v36; // rax
  int v37; // r9d
  __int64 v38; // rcx
  int v39; // r9d
  char v40; // al
  int v41; // r9d
  __int64 v42; // rcx
  __int64 v43; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t v46; // [rsp+38h] [rbp-210h]
  char v47; // [rsp+70h] [rbp-1D8h]
  char v48; // [rsp+71h] [rbp-1D7h]
  char v49; // [rsp+72h] [rbp-1D6h]
  char v50; // [rsp+73h] [rbp-1D5h]
  char *v51; // [rsp+78h] [rbp-1D0h]
  unsigned int v52; // [rsp+78h] [rbp-1D0h]
  char *v53; // [rsp+78h] [rbp-1D0h]
  DWORD SizeForAttributeList; // [rsp+88h] [rbp-1C0h]
  __int64 v55; // [rsp+90h] [rbp-1B8h]
  void *Srca[2]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-1A0h] BYREF
  int v58[2]; // [rsp+B0h] [rbp-198h]
  LARGE_INTEGER v59; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-188h]
  unsigned int v61; // [rsp+C8h] [rbp-180h]
  unsigned int v62; // [rsp+CCh] [rbp-17Ch]
  char *v63; // [rsp+D0h] [rbp-178h]
  char *v64; // [rsp+D8h] [rbp-170h]
  __int64 v65; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-160h] BYREF
  int v67[2]; // [rsp+F0h] [rbp-158h]
  __int64 v68; // [rsp+F8h] [rbp-150h]
  LONGLONG v69; // [rsp+100h] [rbp-148h]
  unsigned __int8 *v70; // [rsp+108h] [rbp-140h]
  _QWORD *v71; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v72; // [rsp+118h] [rbp-130h]
  __int64 v73; // [rsp+120h] [rbp-128h]
  __int64 v74; // [rsp+128h] [rbp-120h]
  __int64 v75[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v76[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v77[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v71 = a5;
  v73 = (__int64)a5;
  v72 = a6;
  v74 = (__int64)a6;
  v59.QuadPart = 0LL;
  *(_OWORD *)Srca = 0LL;
  v65 = 0LL;
  v48 = 0;
  v60 = *(_QWORD *)(a2 + 96);
  SizeForAttributeList = 0;
  v47 = 0;
  v68 = 0LL;
  v50 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v60 + 48) + 176LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v47 = 1;
    }
    else if ( *(_DWORD *)Src == 176
           && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
    {
      McTemplateU0pddddd_EtwWriteTransfer(
        Src[8],
        &attrsup_c23266,
        a1,
        a7,
        176,
        *((_DWORD *)Src + 1),
        Src[8],
        *((_WORD *)Src + 7));
    }
  }
  memset(v75, 0, 0x58uLL);
  memset(v76, 0, 0x58uLL);
  *(_QWORD *)v58 = a4[1];
  v61 = *(_DWORD *)(*(_QWORD *)v58 + 24LL);
  v62 = *(_DWORD *)Src;
  v11 = 2 * Src[9];
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v77;
  Srca[1] = v77;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 0x4146744Eu);
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], v11);
  if ( Src[8] == 1 )
  {
    v48 = 1;
    v65 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v70 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v50 = 1;
      break;
    }
  }
  v49 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v75);
  if ( v49 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            (PCUNICODE_STRING)Srca,
            (_QWORD *)((unsigned __int64)&v65 & -(__int64)(v48 != 0)),
            0,
            0LL,
            0,
            (unsigned __int64)v76) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219986, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035B52LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35B52u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219986LL);
    }
  }
  else
  {
    SizeForAttributeList = GetSizeForAttributeList(*(_QWORD *)v58);
  }
  v55 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v59);
  v69 = v59.QuadPart & 0xFFFFFFFFFFFFLL;
  v64 = (char *)(v55 + *(unsigned __int16 *)(v55 + 20));
  memmove(v64, Src, *((unsigned int *)Src + 1));
  v14 = v64;
  *((_WORD *)v64 + 7) = (*(_WORD *)(v55 + 40))++;
  v51 = &v14[*((unsigned int *)v14 + 1)];
  *(_DWORD *)v51 = -1;
  *((_DWORD *)v51 + 1) = 289896834;
  *(_DWORD *)(v55 + 24) = (_DWORD)v51 - v55 + 8;
  if ( v47 )
  {
    v63 = 0LL;
    v66 = 0LL;
    v57 = 0LL;
    *(_QWORD *)v67 = *(_QWORD *)(v60 + 48) + 384LL;
    v15 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v16 = v15 >> 3;
    if ( a7 > v15 >> 3 )
      v16 = a7;
    v17 = SizeForAttributeList + 32LL;
    if ( v16 <= v17 )
      v16 = SizeForAttributeList + 32;
    v18 = ((v16 + 7) & 0xFFFFFFF8) + 8;
    if ( v18 < v15 )
      v19 = v15 - v18;
    else
      v19 = 8LL;
    v52 = v19;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
    {
      McTemplateU0pdddd_EtwWriteTransfer(v19, v17, a1, a7, v18, v15, v19);
    }
    NtfsCleanupAttributeContext(v19, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220103, v21, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035BC7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35BC7u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220103LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v52, &v57);
    v66 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v60 + 48), v22, &v57, a4, 0);
    v23 = *((_QWORD *)Src + 3) + 1LL;
    v57 = v23;
    v24 = v64;
    *((_QWORD *)v64 + 2) = v23;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v67, 0xFFFFFFFF, v23, &v66, &v57);
    *((_DWORD *)v24 + 1) = ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v26 = v24 + 64;
    v63 = v24 + 64;
    if ( LOWORD(Srca[0]) )
    {
      v24[9] = LOWORD(Srca[0]) >> 1;
      *((_WORD *)v24 + 5) = 64;
      memmove(v24 + 64, Srca[1], LOWORD(Srca[0]));
      v26 = &v63[(LOWORD(Srca[0]) + 7) & 0xFFFFFFF8];
      v63 = v26;
    }
    *((_WORD *)v24 + 16) = (_WORD)v26 - (_WORD)v24;
    v53 = &v24[*((unsigned int *)v24 + 1)];
    *(_DWORD *)v53 = -1;
    *((_DWORD *)v53 + 1) = 289896834;
    v27 = (LARGE_INTEGER *)v55;
    *(_DWORD *)(v55 + 24) = (_DWORD)v53 - v55 + 8;
    *v26 = 0;
    NtfsBuildMappingPairs(a1, *(__int64 *)v67, *((_QWORD *)v24 + 2), &v57, v26);
    *((_QWORD *)v24 + 3) = v57;
  }
  else
  {
    v28 = v76;
    if ( !v49 )
      v28 = a4;
    if ( v28[6] )
    {
      v30 = v76;
      if ( !v49 )
        v30 = a4;
      v29 = *(unsigned int *)(v30[4] + 16LL);
    }
    else
    {
      v29 = *(unsigned int *)(a2 + 8);
    }
    v31 = (_DWORD)Src - v58[0];
    v32 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v60 + 48),
            (void *)a4[2],
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v29 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)Src - LOWORD(v58[0]),
            0,
            *(_DWORD *)(v60 + 360));
    v33 = *(_QWORD *)v58;
    *(LARGE_INTEGER *)(*(_QWORD *)v58 + 8LL) = v32;
    v68 = (__int64)Src;
    NtfsRestartRemoveAttribute(v33, v31);
    v24 = v64;
    v27 = (LARGE_INTEGER *)v55;
  }
  v27[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v60 + 48),
             0LL,
             2,
             (__int64 *)v27,
             v27[3].LowPart,
             0,
             0LL,
             0,
             v69 << *(_BYTE *)(v60 + 492),
             0,
             0,
             *(_DWORD *)(v60 + 360));
  v34 = 0LL;
  if ( v49 )
  {
    if ( !v47 )
      UpdateAttributeListEntry(
        a1,
        a2,
        LODWORD(v76[4]) + 16,
        *(unsigned __int16 *)(v76[4] + 24LL),
        (__int64)&v59,
        *((_WORD *)v24 + 7),
        0LL,
        (__int64)v75);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v75);
    memset(v75, 0, 0x58uLL);
    v35 = (int)v27;
    if ( v47 )
      v35 = 0;
    LODWORD(NumberOfBytes) = SizeForAttributeList;
    CreateAttributeList(a1, a2, v58[0], v35, v59.QuadPart, v68, NumberOfBytes, (__int64)v75);
  }
  if ( v50 )
  {
    v36 = *(unsigned int *)(*(_QWORD *)v58 + 24LL);
    v34 = v61;
    if ( (unsigned int)v36 < v61 )
      memset((void *)(*(_QWORD *)v58 + v36), 0, v61 - (unsigned int)v36);
  }
  NtfsCleanupAttributeContext(v34, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v62,
          (PCUNICODE_STRING)Srca,
          (_QWORD *)((unsigned __int64)&v65 & -(__int64)(v48 != 0)),
          0,
          0LL,
          0,
          (unsigned __int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220328, v37, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035CA8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35CA8u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220328LL);
  }
  if ( v47 )
  {
    a4[1] = v27;
    *a4 = v24;
    a4[4] += *(unsigned __int16 *)(a4[4] + 4LL);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
      a1,
      a2,
      (LARGE_INTEGER)v59.QuadPart,
      a4);
    NtfsCleanupAttributeContext(v38, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220369, v39, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035CD1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35CD1u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220369LL);
    }
    while ( v48 && *((_QWORD *)v24 + 2) != *(_QWORD *)(*a4 + 16LL) )
    {
      if ( a4[5] )
      {
        LODWORD(v46) = 0;
        v40 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, v46, (__int64)a4);
      }
      else
      {
        v40 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)a4);
      }
      if ( !v40 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220387, v41, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035CE3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35CE3u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220387LL);
      }
    }
    v27 = (LARGE_INTEGER *)v55;
  }
  if ( Srca[1] != v77 )
    ExFreePoolWithTag(Srca[1], 0);
  v42 = (__int64)v71;
  if ( v71 )
  {
    *v71 = 0LL;
    *v72 = v27;
  }
  else
  {
    v42 = 0LL;
  }
  NtfsCleanupAttributeContext(v42, v75);
  NtfsCleanupAttributeContext(v43, v76);
  return v69;
}
