/*
 * XREFs of NtfsDeleteAllocationInternal
 * Callers:
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsShuffleFile
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateClusters
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsFreeReservedClusters
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, LONGLONG a4, unsigned int a5)
{
  __int64 v9; // rdx
  char v10; // cl
  LARGE_INTEGER v11; // rsi
  _QWORD *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r14d
  __int64 v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  unsigned int **v20; // rax
  _LIST_ENTRY *v21; // rcx
  char v22; // al
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // r9
  int v27; // edx
  signed __int64 v28; // r8
  signed __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 i; // r14
  ULONG v33; // r15d
  __int64 v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-168h]
  size_t v36; // [rsp+38h] [rbp-150h]
  __int64 v37; // [rsp+58h] [rbp-130h] BYREF
  char v38; // [rsp+60h] [rbp-128h]
  LARGE_INTEGER v39; // [rsp+68h] [rbp-120h] BYREF
  __int64 v40; // [rsp+70h] [rbp-118h] BYREF
  __int64 v41; // [rsp+78h] [rbp-110h]
  LARGE_INTEGER v42; // [rsp+80h] [rbp-108h]
  PVOID v43[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v44[19]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v45; // [rsp+1A0h] [rbp+18h] BYREF
  char v46; // [rsp+1A8h] [rbp+20h]

  v45 = a3;
  memset(v43, 0, 0x58uLL);
  memset(v44, 0, 0x58uLL);
  v40 = 0LL;
  v37 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v41 = v9;
  v46 = 0;
  v10 = *(_BYTE *)(v9 + 488);
  v11.QuadPart = a3 << v10;
  v42 = v11;
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
  {
    v39 = v11;
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsPurgeCacheSection(a1, (__int64 *)a2, &v39, 0, 0)
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 8) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v31, &allocsup_c4487, a2, v39.QuadPart);
      }
    }
    else
    {
      for ( i = (a4 - v45 + 1) << v10; i > 0; i -= v33 )
      {
        v33 = i;
        if ( (unsigned __int64)i > 0xFFFFF000 )
        {
          v33 = -4096;
        }
        if ( !NtfsPurgeCacheSection(a1, (__int64 *)a2, &v39, v33, 0)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 8) != 0 )
        {
          LODWORD(v35) = v33;
          McTemplateU0ppd_EtwWriteTransfer(v34, &allocsup_c4523, a2, v39.QuadPart, v35);
        }
        v39.QuadPart += v33;
      }
      v11 = v42;
    }
    v9 = v41;
  }
  v12 = (_QWORD *)a5;
  if ( (a5 & 2) == 0 && NtfsDeallocateClusters(a1, v9, a2, v45, a4, (__int64 *)(a2 + 456)) || a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v45, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
    }
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(a2 + 176),
                            (PCUNICODE_STRING)(a2 + 256),
                            (__int64)&v45,
                            0,
                            0LL,
                            0,
                            (unsigned int)v43)
      || (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v16 = (unsigned __int8)v12 & 1;
      a5 = v16;
      if ( v16 )
      {
        goto LABEL_14;
      }
      goto LABEL_8;
    }
    v11.QuadPart = 0xA90001126ELL;
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA90001126ELL,
      v15,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001126ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1126Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70254LL);
LABEL_35:
    NtfsDeleteAttributeRecord(a1);
LABEL_22:
    v18 = *(_DWORD *)(a2 + 248);
    v19 = *(_QWORD *)(a2 + 176);
    v20 = (unsigned int **)v43;
    v21 = (_LIST_ENTRY *)a1;
    if ( !v43[5] )
    {
      v22 = NtfsLookupInFileRecord(a1, v19, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, (unsigned int)v43);
      goto LABEL_24;
    }
    while ( 1 )
    {
      LODWORD(v36) = 0;
      v22 = NtfsLookupExternalAttribute(v21, v19, v18, a2 + 256, 0LL, 0, 0LL, v36, v20);
LABEL_24:
      if ( !v22 )
      {
        break;
      }
LABEL_14:
      v12 = v43[0];
      v13 = *((_QWORD *)v43[0] + 3);
      if ( v13 < v45 )
      {
        goto LABEL_22;
      }
      v17 = *((_QWORD *)v43[0] + 2);
      if ( v17 > a4 )
      {
        goto LABEL_22;
      }
      if ( v17 >= v45 && a4 == 0x7FFFFFFFFFFFFFFFLL && v17 )
      {
        goto LABEL_35;
      }
      if ( a4 <= v13 )
      {
        break;
      }
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v37 = v45 - 1;
        NtfsDeleteAttributeAllocation(a1, a2, v14, &v37, v43, 1);
        v46 = 1;
        v38 = 1;
        goto LABEL_22;
      }
      v37 = *((_QWORD *)v43[0] + 3);
      v40 = v13 - *((_QWORD *)v43[0] + 2) + 1;
      v37 = *((_QWORD *)v43[0] + 2);
      NtfsCleanupAttributeContext(v40, v44);
      memset(v44, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 176),
                               (PCUNICODE_STRING)(a2 + 256),
                               0LL,
                               0,
                               0LL,
                               0,
                               (unsigned int)v44)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        v11.QuadPart = 0xA9000112E1LL;
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9000112E1LL,
          v25,
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112E1LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x112E1u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70369LL);
      }
      NtfsAddAttributeAllocation(a1, (__int64)&v40, 0);
      v45 = v40 + v37;
      if ( v40 + v37 > a4 )
      {
        break;
      }
      NtfsCleanupAttributeContext(v13, v43);
      memset(v43, 0, 0x58uLL);
      if ( (unsigned __int8)NtfsLookupInFileRecord(
                              a1,
                              *(_QWORD *)(a2 + 176),
                              (PCUNICODE_STRING)(a2 + 256),
                              0LL,
                              0,
                              0LL,
                              0,
                              (unsigned int)v43)
        || (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        goto LABEL_22;
      }
      v11.QuadPart = 0xA9000112FCLL;
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000112FCLL,
        v26,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112FCLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x112FCu);
      }
      v20 = (unsigned int **)NtfsRaiseStatusInternal(
                               a1,
                               -1073741566,
                               (unsigned int)*(_QWORD *)(a2 + 176) + 8,
                               *(_QWORD *)(a2 + 176),
                               70396LL);
    }
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v46 )
      {
        goto LABEL_27;
      }
    }
    else
    {
      v23 = v12[3];
      v37 = v23;
      if ( v23 < v45 )
      {
LABEL_72:
        NtfsCleanupAttributeContext(v13, v43);
        NtfsCleanupAttributeContext(v30, v44);
        return;
      }
      v40 = v23 - v12[2] + 1;
      v37 = v12[2];
      NtfsCleanupAttributeContext(v13, v43);
      memset(v43, 0, 0x58uLL);
      if ( (unsigned __int8)NtfsLookupInFileRecord(
                              a1,
                              *(_QWORD *)(a2 + 176),
                              (PCUNICODE_STRING)(a2 + 256),
                              0LL,
                              0,
                              0LL,
                              0,
                              (unsigned int)v43)
        || (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        NtfsAddAttributeAllocation(a1, (__int64)&v40, 0);
        goto LABEL_27;
      }
      v11.QuadPart = 0xA90001134FLL;
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA90001134FLL,
        v24,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001134FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1134Fu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70479LL);
    }
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0
      && *(_QWORD *)(a2 + 24) > v11.QuadPart
      && *(_QWORD *)(a2 + 448) > v11.QuadPart )
    {
      v13 = 512LL;
      *(LARGE_INTEGER *)(a2 + 448) = v11;
    }
    else
    {
      v13 = 512LL;
    }
    *(LARGE_INTEGER *)(a2 + 24) = v11;
    if ( *(_QWORD *)(a2 + 40) <= v11.QuadPart )
    {
LABEL_67:
      if ( *(_QWORD *)(a2 + 32) > v11.QuadPart )
      {
        *(LARGE_INTEGER *)(a2 + 32) = v11;
      }
      if ( *(_BYTE *)(a2 + 444) )
      {
        v16 = a5;
        if ( v11.QuadPart < *(_QWORD *)(a2 + 448) )
        {
          *(LARGE_INTEGER *)(a2 + 448) = v11;
        }
        goto LABEL_8;
      }
LABEL_27:
      v16 = a5;
LABEL_8:
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v16 )
        {
          NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        }
        if ( *(_DWORD *)(a2 + 436) )
        {
          if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          {
            NtfsFreeReservedClusters(a1, a2, v45 << *(_BYTE *)(v41 + 488), 0, 1);
          }
        }
      }
      goto LABEL_72;
    }
    v27 = *(_DWORD *)(a2 + 192);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a2 + 448);
      if ( v28 < v11.QuadPart )
      {
LABEL_65:
        *(LARGE_INTEGER *)(a2 + 448) = v11;
        goto LABEL_66;
      }
      if ( *(_QWORD *)(a2 + 40) > v11.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v11.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v29 = (v11.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v28 )
          {
            *(_QWORD *)(a2 + 448) = v29;
          }
          goto LABEL_66;
        }
        goto LABEL_65;
      }
    }
LABEL_66:
    *(LARGE_INTEGER *)(a2 + 40) = v11;
    goto LABEL_67;
  }
}
