/*
 * XREFs of MoveAttributeToOwnRecord
 * Callers:
 *     MakeRoomForAttribute
 *     NtfsAddAttributeAllocation
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     GetSizeForAttributeList
 *     McTemplateU0pdddd_EtwWriteTransfer
 *     McTemplateU0pddddd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsDeleteAttributeAllocation
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

__int64 __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *Src,
        _QWORD *a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  LARGE_INTEGER *v8; // r12
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  LARGE_INTEGER *i; // rcx
  _WORD *v14; // rdx
  char *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned __int64 v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // r9
  char v22; // al
  __int64 v23; // r9
  __int16 v24; // cx
  __int64 v25; // r8
  __int64 v26; // r8
  char *v27; // rbx
  int SizeForMappingPairs; // eax
  char *v29; // r9
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rax
  unsigned int v33; // ebx
  LARGE_INTEGER v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rax
  char v39; // al
  __int64 v40; // r9
  __int16 v41; // r8
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // r9
  char v45; // r8
  __int16 v46; // ax
  __int64 v47; // r9
  char v48; // r8
  PVOID v49; // rcx
  __int64 v50; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t v53; // [rsp+38h] [rbp-210h]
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
  __int64 v68; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-188h]
  unsigned int v70; // [rsp+C8h] [rbp-180h]
  ULONG LowPart; // [rsp+CCh] [rbp-17Ch]
  char *v72; // [rsp+D0h] [rbp-178h]
  char *v73; // [rsp+D8h] [rbp-170h]
  LARGE_INTEGER v74; // [rsp+E0h] [rbp-168h] BYREF
  LARGE_INTEGER v75; // [rsp+E8h] [rbp-160h] BYREF
  int v76[2]; // [rsp+F0h] [rbp-158h]
  __int64 v77; // [rsp+F8h] [rbp-150h]
  __int64 v78; // [rsp+100h] [rbp-148h]
  LARGE_INTEGER *v79; // [rsp+108h] [rbp-140h]
  PVOID *v80; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v81; // [rsp+118h] [rbp-130h]
  __int64 v82; // [rsp+120h] [rbp-128h]
  __int64 v83; // [rsp+128h] [rbp-120h]
  __int64 v84[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v85[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v86[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v8 = Src;
  v80 = a5;
  v82 = (__int64)a5;
  v81 = a6;
  v83 = (__int64)a6;
  v64 = 0LL;
  v68 = 0LL;
  *(_OWORD *)Srca = 0LL;
  v74.QuadPart = 0LL;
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
    if ( Src->LowPart == 128 )
    {
      v54 = 1;
      v58 = 1;
    }
    else if ( Src->LowPart == 176 )
    {
      v58 = 2;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
      {
        McTemplateU0pddddd_EtwWriteTransfer(
          LOBYTE(Src[1].LowPart),
          &attrsup_c23280,
          a1,
          a7,
          176,
          Src->HighPart,
          Src[1].QuadPart,
          HIWORD(Src[1].QuadPart));
      }
    }
  }
  memset(v84, 0, 0x58uLL);
  memset(v85, 0, 0x58uLL);
  *(_QWORD *)v67 = a4[1];
  v70 = *(_DWORD *)(*(_QWORD *)v67 + 24LL);
  LowPart = v8->LowPart;
  v11 = 2 * BYTE1(v8[1].LowPart);
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v86;
  Srca[1] = v86;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 'AFtN');
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, (char *)v8 + HIWORD(v8[1].u.LowPart), v11);
  if ( LOBYTE(v8[1].LowPart) == 1 )
  {
    v55 = 1;
    v74 = v8[2];
  }
  for ( i = v8; ; i = (LARGE_INTEGER *)((char *)i + (unsigned int)i->HighPart) )
  {
    v79 = i;
    if ( i->LowPart == -1 )
    {
      break;
    }
    if ( i->LowPart == 128 && !LOBYTE(i[1].LowPart) && i[2].LowPart )
    {
      v57 = 1;
      break;
    }
  }
  v56 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v84);
  if ( v56 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             a2,
                             (PCUNICODE_STRING)Srca,
                             (unsigned __int64)&v74 & -(__int64)(v55 != 0),
                             0,
                             0LL,
                             0,
                             (unsigned int)v85) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5700035B60LL, v21, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v8, (_LIST_ENTRY *)0x5700035B60LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35B60u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220000LL);
      goto LABEL_78;
    }
  }
  else
  {
    LODWORD(v63) = GetSizeForAttributeList(*(__int64 *)v67);
  }
  v64 = NtfsCloneFileRecord((_LIST_ENTRY *)a1, a2, v58, &Bcb, (LARGE_INTEGER)&v68);
  v78 = v68 & 0xFFFFFFFFFFFFLL;
  v73 = (char *)v64 + (unsigned __int16)v64[10];
  memmove(v73, v8, (unsigned int)v8->HighPart);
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
    v75.QuadPart = 0LL;
    v66 = 0LL;
    *(_QWORD *)v76 = *(_QWORD *)(v69 + 48) + 384LL;
    v16 = v8->HighPart - LOWORD(v8[4].LowPart);
    v17 = v16 >> 3;
    if ( a7 > v16 >> 3 )
    {
      v17 = a7;
    }
    v18 = (unsigned int)v63 + 32LL;
    if ( v17 <= v18 )
    {
      v17 = v63 + 32;
    }
    v19 = ((v17 + 7) & 0xFFFFFFF8) + 8;
    if ( v19 < v16 )
    {
      v20 = v16 - v19;
    }
    else
    {
      v20 = 8LL;
    }
    v60 = v20;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pdddd_EtwWriteTransfer(v20, v18, a1, a7, v19, v16, v20);
    }
    NtfsCleanupAttributeContext(v20, a4);
    memset(a4, 0, 0x58uLL);
    v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (_DWORD)a4);
    v24 = 0;
    if ( v22 )
    {
      NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)v8, (__int64 *)&v8[2], v60, &v66);
      v75 = v8[3];
      NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v69 + 48), v25, &v66, (PVOID *)a4, 0);
      v26 = v8[3].QuadPart + 1;
      v66 = v26;
      v27 = v73;
      *((_QWORD *)v73 + 2) = v26;
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v76, 0xFFFFFFFF, v26, (__int64 *)&v75, &v66);
      *((_DWORD *)v27 + 1) = ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
      v29 = v27 + 64;
      v72 = v27 + 64;
      if ( LOWORD(Srca[0]) )
      {
        v27[9] = LOWORD(Srca[0]) >> 1;
        *((_WORD *)v27 + 5) = 64;
        memmove(v27 + 64, Srca[1], LOWORD(Srca[0]));
        v29 = &v72[(LOWORD(Srca[0]) + 7) & 0xFFFFFFF8];
        v72 = v29;
      }
      *((_WORD *)v27 + 16) = (_WORD)v29 - (_WORD)v27;
      v61 = &v27[*((unsigned int *)v27 + 1)];
      *(_DWORD *)v61 = -1;
      *((_DWORD *)v61 + 1) = 289896834;
      v8 = (LARGE_INTEGER *)v64;
      *((_DWORD *)v64 + 6) = (_DWORD)v61 - (_DWORD)v64 + 8;
      *v29 = 0;
      NtfsBuildMappingPairs((_LIST_ENTRY *)a1, *(__int64 *)v76, *((_QWORD *)v27 + 2), &v66, v29);
      *((_QWORD *)v27 + 3) = v66;
      goto LABEL_48;
    }
LABEL_78:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, v24 + 2, 0x5800035BD5LL, v23, (_DWORD *)(a2 + 8), a2, v24);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035BD5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35BD5u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220117LL);
    goto LABEL_81;
  }
  v30 = v85;
  if ( !v56 )
  {
    v30 = a4;
  }
  if ( v30[6] )
  {
    v32 = v85;
    if ( !v56 )
    {
      v32 = a4;
    }
    v31 = *(unsigned int *)(v32[4] + 16LL);
  }
  else
  {
    v31 = *(unsigned int *)(a2 + 8);
  }
  v33 = (_DWORD)v8 - v67[0];
  v34 = NtfsWriteLog(
          a1,
          *(_QWORD *)(v69 + 48),
          (void *)a4[2],
          6,
          0LL,
          0,
          5,
          (unsigned __int64 *)&v8->QuadPart,
          v8->HighPart,
          v31 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
          (unsigned __int16)v8 - LOWORD(v67[0]),
          0,
          *(_DWORD *)(v69 + 360));
  v35 = *(_QWORD *)v67;
  *(LARGE_INTEGER *)(*(_QWORD *)v67 + 8LL) = v34;
  v77 = (__int64)v8;
  NtfsRestartRemoveAttribute(v35, v33);
  v27 = v73;
  v8 = (LARGE_INTEGER *)v64;
LABEL_48:
  v8[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v69 + 48),
            Bcb,
            2,
            (unsigned __int64 *)&v8->QuadPart,
            v8[3].LowPart,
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
    {
      UpdateAttributeListEntry(
        (_LIST_ENTRY *)a1,
        a2,
        (_DWORD *)(v85[4] + 16LL),
        *(_WORD *)(v85[4] + 24LL),
        &v68,
        *((_WORD *)v27 + 7),
        0LL,
        v84);
    }
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v84);
    memset(v84, 0, 0x58uLL);
    v37 = (__int64)v8;
    if ( v54 )
    {
      v37 = 0LL;
    }
    LODWORD(NumberOfBytes) = v63;
    CreateAttributeList(a1, a2, *(__int64 *)v67, v37, v68, v77, NumberOfBytes, (__int64)v84);
  }
  if ( v57 )
  {
    v38 = *(unsigned int *)(*(_QWORD *)v67 + 24LL);
    v36 = v70;
    if ( (unsigned int)v38 < v70 )
    {
      memset((void *)(*(_QWORD *)v67 + v38), 0, v70 - (unsigned int)v38);
    }
  }
  NtfsCleanupAttributeContext(v36, a4);
  memset(a4, 0, 0x58uLL);
  v39 = NtfsLookupInFileRecord(
          a1,
          a2,
          (PCUNICODE_STRING)Srca,
          (unsigned __int64)&v74 & -(__int64)(v55 != 0),
          0,
          0LL,
          0,
          (_DWORD)a4);
  v41 = 0;
  if ( !v39 )
  {
LABEL_81:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, v41 + 2, 0x5900035CB6LL, v40, (_DWORD *)(a2 + 8), a2, v41);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035CB6LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35CB6u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220342LL);
    goto LABEL_84;
  }
  if ( !v54 )
  {
    goto LABEL_68;
  }
  a4[1] = v8;
  *a4 = v27;
  a4[4] += *(unsigned __int16 *)(a4[4] + 4LL);
  NtfsAddToAttributeList(a1, a2, v68, a4);
  NtfsCleanupAttributeContext(v42, a4);
  memset(a4, 0, 0x58uLL);
  LOWORD(v8) = 128;
  v43 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (_DWORD)a4);
  v45 = 0;
  if ( !v43 )
  {
LABEL_84:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, (_WORD)v8 - 126, 0x5A00035CDFLL, v44, (_DWORD *)(a2 + 8), a2, v45);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035CDFLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35CDFu);
    }
    v46 = NtfsRaiseStatusInternal(a1, -1073741566, (int)a2 + 8, a2, 220383LL);
LABEL_87:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, v46 + 2, 0x5B00035CF1LL, v47, (_DWORD *)(a2 + 8), a2, v48);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035CF1LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35CF1u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220401LL);
    __debugbreak();
    JUMPOUT(0x1C00E434BLL);
  }
  while ( v55 && *((_QWORD *)v27 + 2) != *(_QWORD *)(*a4 + 16LL) )
  {
    if ( a4[5] )
    {
      LODWORD(v53) = 0;
      LOBYTE(v46) = NtfsLookupExternalAttribute(
                      (_LIST_ENTRY *)a1,
                      a2,
                      0x80u,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      v53,
                      (unsigned int **)a4);
    }
    else
    {
      LOBYTE(v46) = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (_DWORD)a4);
    }
    v46 = (unsigned __int8)v46;
    v48 = 0;
    if ( !(_BYTE)v46 )
    {
      goto LABEL_87;
    }
  }
  v8 = (LARGE_INTEGER *)v64;
LABEL_68:
  if ( Srca[1] != v86 )
  {
    ExFreePoolWithTag(Srca[1], 0);
  }
  v49 = v80;
  if ( v80 )
  {
    *v80 = Bcb;
    *v81 = v8;
  }
  else
  {
    v49 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v49, v84);
  NtfsCleanupAttributeContext(v50, v85);
  return v78;
}
