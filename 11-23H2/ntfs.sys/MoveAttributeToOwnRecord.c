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
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  LARGE_INTEGER *i; // rcx
  _WORD *v14; // rdx
  char *v15; // rcx
  unsigned __int32 v16; // r9d
  unsigned __int32 v17; // r8d
  unsigned __int64 v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r8
  char *v25; // rbx
  int SizeForMappingPairs; // eax
  char *v27; // r9
  LARGE_INTEGER *v28; // r12
  _QWORD *v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rax
  unsigned int v32; // ebx
  LARGE_INTEGER v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // r9
  char v41; // al
  __int64 v42; // r9
  PVOID v43; // rcx
  __int64 v44; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t v47; // [rsp+38h] [rbp-210h]
  char v48; // [rsp+70h] [rbp-1D8h]
  char v49; // [rsp+71h] [rbp-1D7h]
  char v50; // [rsp+72h] [rbp-1D6h]
  char v51; // [rsp+73h] [rbp-1D5h]
  int v52; // [rsp+78h] [rbp-1D0h]
  char *v53; // [rsp+78h] [rbp-1D0h]
  unsigned int v54; // [rsp+78h] [rbp-1D0h]
  char *v55; // [rsp+78h] [rbp-1D0h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T v57; // [rsp+88h] [rbp-1C0h]
  _WORD *v58; // [rsp+90h] [rbp-1B8h]
  void *Srca[2]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-1A0h] BYREF
  int v61[2]; // [rsp+B0h] [rbp-198h]
  __int64 v62; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-188h]
  unsigned int v64; // [rsp+C8h] [rbp-180h]
  ULONG LowPart; // [rsp+CCh] [rbp-17Ch]
  char *v66; // [rsp+D0h] [rbp-178h]
  char *v67; // [rsp+D8h] [rbp-170h]
  LARGE_INTEGER v68; // [rsp+E0h] [rbp-168h] BYREF
  LARGE_INTEGER v69; // [rsp+E8h] [rbp-160h] BYREF
  int v70[2]; // [rsp+F0h] [rbp-158h]
  __int64 v71; // [rsp+F8h] [rbp-150h]
  __int64 v72; // [rsp+100h] [rbp-148h]
  LARGE_INTEGER *v73; // [rsp+108h] [rbp-140h]
  PVOID *v74; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v75; // [rsp+118h] [rbp-130h]
  PVOID *v76; // [rsp+120h] [rbp-128h]
  LARGE_INTEGER **v77; // [rsp+128h] [rbp-120h]
  __int64 v78[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v79[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v80[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v74 = a5;
  v76 = a5;
  v75 = a6;
  v77 = a6;
  v58 = 0LL;
  v62 = 0LL;
  *(_OWORD *)Srca = 0LL;
  v68.QuadPart = 0LL;
  v49 = 0;
  Bcb = 0LL;
  v63 = *(_QWORD *)(a2 + 96);
  LODWORD(v57) = 0;
  v48 = 0;
  v52 = 0;
  v71 = 0LL;
  v51 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v63 + 48) + 176LL) )
  {
    if ( Src->LowPart == 128 )
    {
      v48 = 1;
      v52 = 1;
    }
    else if ( Src->LowPart == 176 )
    {
      v52 = 2;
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
  memset(v78, 0, 0x58uLL);
  memset(v79, 0, 0x58uLL);
  *(_QWORD *)v61 = a4[1];
  v64 = *(_DWORD *)(*(_QWORD *)v61 + 24LL);
  LowPart = Src->LowPart;
  v11 = 2 * BYTE1(Src[1].LowPart);
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v80;
  Srca[1] = v80;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 'AFtN');
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, (char *)Src + HIWORD(Src[1].u.LowPart), v11);
  if ( LOBYTE(Src[1].LowPart) == 1 )
  {
    v49 = 1;
    v68 = Src[2];
  }
  for ( i = Src; ; i = (LARGE_INTEGER *)((char *)i + (unsigned int)i->HighPart) )
  {
    v73 = i;
    if ( i->LowPart == -1 )
    {
      break;
    }
    if ( i->LowPart == 128 && !LOBYTE(i[1].LowPart) && i[2].LowPart )
    {
      v51 = 1;
      break;
    }
  }
  v50 = NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          a2,
          (UNICODE_STRING *)(a2 + 8),
          (UNICODE_STRING *)0x20,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v78);
  if ( v50 )
  {
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (UNICODE_STRING *)(a2 + 8),
            (UNICODE_STRING *)Src->LowPart,
            (PCUNICODE_STRING)Srca,
            (UNICODE_STRING *)((unsigned __int64)&v68 & -(__int64)(v49 != 0)),
            0,
            0LL,
            0,
            (unsigned __int64)v79) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5700035B60LL, v21, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035B60LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35B60u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 220000LL);
    }
  }
  else
  {
    LODWORD(v57) = GetSizeForAttributeList(*(__int64 *)v61);
  }
  v58 = NtfsCloneFileRecord((_LIST_ENTRY *)a1, a2, v52, &Bcb, (LARGE_INTEGER)&v62);
  v72 = v62 & 0xFFFFFFFFFFFFLL;
  v67 = (char *)v58 + (unsigned __int16)v58[10];
  memmove(v67, Src, (unsigned int)Src->HighPart);
  v14 = v58;
  v15 = v67;
  *((_WORD *)v67 + 7) = v58[20];
  ++v14[20];
  v53 = &v15[*((unsigned int *)v15 + 1)];
  *(_DWORD *)v53 = -1;
  *((_DWORD *)v53 + 1) = 289896834;
  *((_DWORD *)v14 + 6) = (_DWORD)v53 - (_DWORD)v14 + 8;
  if ( v48 )
  {
    v66 = 0LL;
    v69.QuadPart = 0LL;
    v60 = 0LL;
    *(_QWORD *)v70 = *(_QWORD *)(v63 + 48) + 384LL;
    v16 = Src->HighPart - LOWORD(Src[4].LowPart);
    v17 = v16 >> 3;
    if ( a7 > v16 >> 3 )
    {
      v17 = a7;
    }
    v18 = (unsigned int)v57 + 32LL;
    if ( v17 <= v18 )
    {
      v17 = v57 + 32;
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
    v54 = v20;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pdddd_EtwWriteTransfer(v20, v18, a1, a7, v19, v16, v20);
    }
    NtfsCleanupAttributeContext(v20, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (UNICODE_STRING *)(a2 + 8),
            (UNICODE_STRING *)0x80,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5800035BD5LL, v22, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035BD5LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35BD5u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 220117LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)&Src[2], v54, &v60);
    v69 = Src[3];
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v63 + 48), v23, &v60, (PVOID *)a4, 0);
    v24 = Src[3].QuadPart + 1;
    v60 = v24;
    v25 = v67;
    *((_QWORD *)v67 + 2) = v24;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v70, 0xFFFFFFFF, v24, (__int64 *)&v69, &v60);
    *((_DWORD *)v25 + 1) = ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v27 = v25 + 64;
    v66 = v25 + 64;
    if ( LOWORD(Srca[0]) )
    {
      v25[9] = LOWORD(Srca[0]) >> 1;
      *((_WORD *)v25 + 5) = 64;
      memmove(v25 + 64, Srca[1], LOWORD(Srca[0]));
      v27 = &v66[(LOWORD(Srca[0]) + 7) & 0xFFFFFFF8];
      v66 = v27;
    }
    *((_WORD *)v25 + 16) = (_WORD)v27 - (_WORD)v25;
    v55 = &v25[*((unsigned int *)v25 + 1)];
    *(_DWORD *)v55 = -1;
    *((_DWORD *)v55 + 1) = 289896834;
    v28 = (LARGE_INTEGER *)v58;
    *((_DWORD *)v58 + 6) = (_DWORD)v55 - (_DWORD)v58 + 8;
    *v27 = 0;
    NtfsBuildMappingPairs((_LIST_ENTRY *)a1, *(__int64 *)v70, *((_QWORD *)v25 + 2), &v60, v27);
    *((_QWORD *)v25 + 3) = v60;
  }
  else
  {
    v29 = v79;
    if ( !v50 )
    {
      v29 = a4;
    }
    if ( v29[6] )
    {
      v31 = v79;
      if ( !v50 )
      {
        v31 = a4;
      }
      v30 = *(unsigned int *)(v31[4] + 16LL);
    }
    else
    {
      v30 = *(unsigned int *)(a2 + 8);
    }
    v32 = (_DWORD)Src - v61[0];
    v33 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v63 + 48),
            (void *)a4[2],
            6,
            0LL,
            0,
            5,
            (unsigned __int64 *)&Src->QuadPart,
            Src->HighPart,
            v30 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)Src - LOWORD(v61[0]),
            0,
            *(_DWORD *)(v63 + 360));
    v34 = *(_QWORD *)v61;
    *(LARGE_INTEGER *)(*(_QWORD *)v61 + 8LL) = v33;
    v71 = (__int64)Src;
    NtfsRestartRemoveAttribute(v34, v32);
    v25 = v67;
    v28 = (LARGE_INTEGER *)v58;
  }
  v28[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v63 + 48),
             Bcb,
             2,
             (unsigned __int64 *)&v28->QuadPart,
             v28[3].LowPart,
             0,
             0LL,
             0,
             v72 << *(_BYTE *)(v63 + 492),
             0,
             0,
             *(_DWORD *)(v63 + 360));
  v35 = 0LL;
  if ( v50 )
  {
    if ( !v48 )
    {
      UpdateAttributeListEntry(
        (_LIST_ENTRY *)a1,
        a2,
        (_DWORD *)(v79[4] + 16LL),
        *(_WORD *)(v79[4] + 24LL),
        &v62,
        *((_WORD *)v25 + 7),
        0LL,
        v78);
    }
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v78);
    memset(v78, 0, 0x58uLL);
    v36 = (__int64)v28;
    if ( v48 )
    {
      v36 = 0LL;
    }
    LODWORD(NumberOfBytes) = v57;
    CreateAttributeList(a1, a2, *(__int64 *)v61, v36, v62, v71, NumberOfBytes, (__int64)v78);
  }
  if ( v51 )
  {
    v37 = *(unsigned int *)(*(_QWORD *)v61 + 24LL);
    v35 = v64;
    if ( (unsigned int)v37 < v64 )
    {
      memset((void *)(*(_QWORD *)v61 + v37), 0, v64 - (unsigned int)v37);
    }
  }
  NtfsCleanupAttributeContext(v35, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          a2,
          (UNICODE_STRING *)(a2 + 8),
          (UNICODE_STRING *)LowPart,
          (PCUNICODE_STRING)Srca,
          (UNICODE_STRING *)((unsigned __int64)&v68 & -(__int64)(v49 != 0)),
          0,
          0LL,
          0,
          (unsigned __int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5900035CB6LL, v38, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035CB6LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35CB6u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 220342LL);
  }
  if ( v48 )
  {
    a4[1] = v28;
    *a4 = v25;
    a4[4] += *(unsigned __int16 *)(a4[4] + 4LL);
    NtfsAddToAttributeList(a1, a2, v62, a4);
    NtfsCleanupAttributeContext(v39, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (UNICODE_STRING *)(a2 + 8),
            (UNICODE_STRING *)0x80,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5A00035CDFLL, v40, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035CDFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35CDFu);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 220383LL);
    }
    while ( v49 && *((_QWORD *)v25 + 2) != *(_QWORD *)(*a4 + 16LL) )
    {
      if ( a4[5] )
      {
        LODWORD(v47) = 0;
        v41 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, v47, (unsigned int **)a4);
      }
      else
      {
        v41 = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                a2,
                0LL,
                (UNICODE_STRING *)0x80,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)a4);
      }
      if ( !v41 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5B00035CF1LL, v42, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035CF1LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35CF1u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 220401LL);
      }
    }
    v28 = (LARGE_INTEGER *)v58;
  }
  if ( Srca[1] != v80 )
  {
    ExFreePoolWithTag(Srca[1], 0);
  }
  v43 = v74;
  if ( v74 )
  {
    *v74 = Bcb;
    *v75 = v28;
  }
  else
  {
    v43 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v43, v78);
  NtfsCleanupAttributeContext(v44, v79);
  return v72;
}
