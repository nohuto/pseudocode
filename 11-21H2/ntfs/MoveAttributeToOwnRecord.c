/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C01F2C34
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0045ED4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     McTemplateU0pdddd_EtwWriteTransfer @ 0x1C00464F0 (McTemplateU0pdddd_EtwWriteTransfer.c)
 *     McTemplateU0pddddd_EtwWriteTransfer @ 0x1C00465A8 (McTemplateU0pddddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00CE644 (NtfsDeleteAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0144E5C (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C01451E0 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     UpdateAttributeListEntry @ 0x1C017948C (UpdateAttributeListEntry.c)
 *     NtfsCloneFileRecord @ 0x1C01796F4 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C0179A2C (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0179C34 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

LONGLONG __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        __int64 a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  _WORD *v14; // rdx
  char *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned __int64 v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  int v21; // r9d
  int v22; // r9d
  __int64 v23; // r8
  __int64 v24; // r8
  char *v25; // rbx
  int SizeForMappingPairs; // eax
  unsigned int v27; // edx
  char *v28; // r9
  LARGE_INTEGER *v29; // r12
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rax
  unsigned int v33; // ebx
  LARGE_INTEGER v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rax
  int v39; // r9d
  __int64 v40; // rcx
  int v41; // r9d
  char v42; // al
  int v43; // r9d
  PVOID v44; // rcx
  __int64 v45; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  size_t v49; // [rsp+40h] [rbp-208h]
  size_t v50; // [rsp+40h] [rbp-208h]
  __int64 v51; // [rsp+40h] [rbp-208h]
  size_t v52; // [rsp+40h] [rbp-208h]
  size_t v53; // [rsp+40h] [rbp-208h]
  char v54; // [rsp+70h] [rbp-1D8h]
  char v55; // [rsp+71h] [rbp-1D7h]
  char v56; // [rsp+72h] [rbp-1D6h]
  char v57; // [rsp+73h] [rbp-1D5h]
  int v58; // [rsp+78h] [rbp-1D0h]
  char *v59; // [rsp+78h] [rbp-1D0h]
  unsigned int v60; // [rsp+78h] [rbp-1D0h]
  char *v61; // [rsp+78h] [rbp-1D0h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T v63; // [rsp+88h] [rbp-1C0h]
  _WORD *v64; // [rsp+90h] [rbp-1B8h]
  void *Srca[2]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-1A0h] BYREF
  int v67[2]; // [rsp+B0h] [rbp-198h]
  LARGE_INTEGER v68; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-188h]
  unsigned int v70; // [rsp+C8h] [rbp-180h]
  int v71; // [rsp+CCh] [rbp-17Ch]
  char *v72; // [rsp+D0h] [rbp-178h]
  char *v73; // [rsp+D8h] [rbp-170h]
  __int64 v74; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v75; // [rsp+E8h] [rbp-160h] BYREF
  __int64 v76; // [rsp+F0h] [rbp-158h]
  __int64 v77; // [rsp+F8h] [rbp-150h]
  LONGLONG v78; // [rsp+100h] [rbp-148h]
  unsigned __int8 *v79; // [rsp+108h] [rbp-140h]
  PVOID *v80; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v81; // [rsp+118h] [rbp-130h]
  __int64 v82; // [rsp+120h] [rbp-128h]
  __int64 v83; // [rsp+128h] [rbp-120h]
  PVOID v84[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v85[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v86[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v80 = a5;
  v82 = (__int64)a5;
  v81 = a6;
  v83 = (__int64)a6;
  v64 = 0LL;
  v68.QuadPart = 0LL;
  *(_OWORD *)Srca = 0LL;
  v74 = 0LL;
  v55 = 0;
  Bcb = 0LL;
  v69 = *(_QWORD *)(a2 + 96);
  LODWORD(v63) = 0;
  v54 = 0;
  v58 = 0;
  v77 = 0LL;
  v57 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v69 + 48) + 176LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v54 = 1;
      v58 = 1;
    }
    else if ( *(_DWORD *)Src == 176 )
    {
      v58 = 2;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
      {
        McTemplateU0pddddd_EtwWriteTransfer(
          Src[8],
          &attrsup_c23269,
          a1,
          a7,
          176,
          *((_DWORD *)Src + 1),
          Src[8],
          *((_WORD *)Src + 7));
      }
    }
  }
  memset(v84, 0, 0x58uLL);
  memset(v85, 0, 0x58uLL);
  *(_QWORD *)v67 = *(_QWORD *)(a4 + 8);
  v70 = *(_DWORD *)(*(_QWORD *)v67 + 24LL);
  v71 = *(_DWORD *)Src;
  v11 = 2 * Src[9];
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v86;
  Srca[1] = v86;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 0x4146744Eu);
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], v11);
  if ( Src[8] == 1 )
  {
    v55 = 1;
    v74 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v79 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v57 = 1;
      break;
    }
  }
  LODWORD(v49) = 0;
  v56 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v49, (__int64)v84);
  if ( v56 )
  {
    LODWORD(v50) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            (PCUNICODE_STRING)Srca,
            (unsigned __int64)&v74 & -(__int64)(v55 != 0),
            0,
            0LL,
            v50,
            (__int64)v85) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219989, v21, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035B55LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35B55u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219989LL);
    }
  }
  else
  {
    LODWORD(v63) = GetSizeForAttributeList(*(__int64 *)v67);
  }
  v64 = NtfsCloneFileRecord((_QWORD *)a1, a2, v58, &Bcb, (LARGE_INTEGER)&v68);
  v78 = v68.QuadPart & 0xFFFFFFFFFFFFLL;
  v73 = (char *)v64 + (unsigned __int16)v64[10];
  memmove(v73, Src, *((unsigned int *)Src + 1));
  v14 = v64;
  v15 = v73;
  *((_WORD *)v73 + 7) = v64[20];
  ++v14[20];
  v59 = &v15[*((unsigned int *)v15 + 1)];
  *(_DWORD *)v59 = -1;
  *((_DWORD *)v59 + 1) = 289896834;
  *((_DWORD *)v14 + 6) = (_DWORD)v59 - (_DWORD)v14 + 8;
  if ( v54 )
  {
    v72 = 0LL;
    v75 = 0LL;
    v66 = 0LL;
    v76 = *(_QWORD *)(v69 + 48) + 384LL;
    v16 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v17 = v16 >> 3;
    if ( a7 > v16 >> 3 )
      v17 = a7;
    v18 = (unsigned int)v63 + 32LL;
    if ( v17 <= v18 )
      v17 = v63 + 32;
    v19 = ((v17 + 7) & 0xFFFFFFF8) + 8;
    if ( v19 < v16 )
      v20 = v16 - v19;
    else
      v20 = 8LL;
    v60 = v20;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    {
      McTemplateU0pdddd_EtwWriteTransfer(v20, v18, a1, a7, v19, v16, v20);
    }
    NtfsCleanupAttributeContext(v20, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v50) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, v50, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220106, v22, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035BCALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35BCAu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220106LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v60, &v66);
    v75 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v69 + 48), v23, (__int64)&v66, (__int64 *)a4, 0);
    v24 = *((_QWORD *)Src + 3) + 1LL;
    v66 = v24;
    v25 = v73;
    *((_QWORD *)v73 + 2) = v24;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(v76, 0xFFFFFFFF, v24, &v75, &v66);
    v27 = ((SizeForMappingPairs + 7) & 0xFFFFFFF8) + ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64;
    *((_DWORD *)v25 + 1) = v27;
    v28 = v25 + 64;
    v72 = v25 + 64;
    if ( LOWORD(Srca[0]) )
    {
      v25[9] = LOWORD(Srca[0]) >> 1;
      *((_WORD *)v25 + 5) = 64;
      memmove(v25 + 64, Srca[1], LOWORD(Srca[0]));
      v28 = &v72[(LOWORD(Srca[0]) + 7) & 0xFFFFFFF8];
      v72 = v28;
      v27 = *((_DWORD *)v25 + 1);
    }
    *((_WORD *)v25 + 16) = (_WORD)v28 - (_WORD)v25;
    v61 = &v25[v27];
    *(_DWORD *)v61 = -1;
    *((_DWORD *)v61 + 1) = 289896834;
    v29 = (LARGE_INTEGER *)v64;
    *((_DWORD *)v64 + 6) = (_DWORD)v61 - (_DWORD)v64 + 8;
    *v28 = 0;
    NtfsBuildMappingPairs(a1, v76, *((_QWORD *)v25 + 2), &v66, v28);
    *((_QWORD *)v25 + 3) = v66;
  }
  else
  {
    v30 = v85;
    if ( !v56 )
      v30 = (_QWORD *)a4;
    if ( v30[6] )
    {
      v32 = v85;
      if ( !v56 )
        v32 = (_QWORD *)a4;
      v31 = *(unsigned int *)(v32[4] + 16LL);
    }
    else
    {
      v31 = *(unsigned int *)(a2 + 8);
    }
    v33 = (_DWORD)Src - v67[0];
    v34 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v69 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v31 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)Src - LOWORD(v67[0]),
            0,
            *(_DWORD *)(v69 + 360));
    v35 = *(_QWORD *)v67;
    *(LARGE_INTEGER *)(*(_QWORD *)v67 + 8LL) = v34;
    v77 = (__int64)Src;
    NtfsRestartRemoveAttribute(v35, v33);
    v25 = v73;
    v29 = (LARGE_INTEGER *)v64;
  }
  v29[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v69 + 48),
             Bcb,
             2,
             (__int64 *)v29,
             v29[3].LowPart,
             0,
             0LL,
             0,
             v78 << *(_BYTE *)(v69 + 492),
             0,
             0,
             *(_DWORD *)(v69 + 360));
  v36 = 0LL;
  if ( v56 )
  {
    if ( !v54 )
      UpdateAttributeListEntry(
        a1,
        a2,
        (_DWORD *)(v85[4] + 16LL),
        *(_WORD *)(v85[4] + 24LL),
        (__int64 *)&v68,
        *((_WORD *)v25 + 7),
        0LL,
        (__int64 *)v84);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v84);
    memset(v84, 0, 0x58uLL);
    v37 = (__int64)v29;
    if ( v54 )
      v37 = 0LL;
    LODWORD(NumberOfBytes) = v63;
    CreateAttributeList(a1, a2, *(__int64 *)v67, v37, v68.QuadPart, v77, NumberOfBytes, v84);
  }
  if ( v57 )
  {
    v38 = *(unsigned int *)(*(_QWORD *)v67 + 24LL);
    v36 = v70;
    if ( (unsigned int)v38 < v70 )
      memset((void *)(*(_QWORD *)v67 + v38), 0, v70 - (unsigned int)v38);
  }
  NtfsCleanupAttributeContext(v36, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  LODWORD(v51) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v71,
          (PCUNICODE_STRING)Srca,
          (unsigned __int64)&v74 & -(__int64)(v55 != 0),
          0,
          0LL,
          v51,
          a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220331, v39, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035CABLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35CABu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220331LL);
  }
  if ( v54 )
  {
    *(_QWORD *)(a4 + 8) = v29;
    *(_QWORD *)a4 = v25;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    NtfsAddToAttributeList(a1, a2, v68.QuadPart, a4);
    NtfsCleanupAttributeContext(v40, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v52) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, v52, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220372, v41, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035CD4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35CD4u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220372LL);
    }
    while ( v55 && *((_QWORD *)v25 + 2) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v42 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        LODWORD(v53) = 0;
        v42 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, v53, a4);
      }
      if ( !v42 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220390, v43, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035CE6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35CE6u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220390LL);
      }
    }
    v29 = (LARGE_INTEGER *)v64;
  }
  if ( Srca[1] != v86 )
    ExFreePoolWithTag(Srca[1], 0);
  v44 = v80;
  if ( v80 )
  {
    *v80 = Bcb;
    *v81 = v29;
  }
  else
  {
    v44 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v44, v84);
  NtfsCleanupAttributeContext(v45, v85);
  return v78;
}
