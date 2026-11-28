/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C011CF0C
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsFreeReservedClusters @ 0x1C000520C (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0048810 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C011B340 (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsDeallocateClusters @ 0x1C014D988 (NtfsDeallocateClusters.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, int a5)
{
  __int64 v9; // rdx
  char v10; // cl
  LONGLONG v11; // rsi
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  int v16; // r14d
  __int64 v17; // r14
  LONGLONG v18; // rax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rax
  int v23; // r9d
  int v24; // r9d
  int v25; // r9d
  int v26; // edx
  signed __int64 v27; // r8
  signed __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rcx
  LONGLONG i; // r14
  unsigned int v32; // r15d
  __int64 v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-168h]
  size_t v35; // [rsp+38h] [rbp-150h]
  __int64 v36; // [rsp+58h] [rbp-130h] BYREF
  char v37; // [rsp+60h] [rbp-128h]
  LONGLONG v38; // [rsp+68h] [rbp-120h] BYREF
  __int64 v39; // [rsp+70h] [rbp-118h] BYREF
  __int64 v40; // [rsp+78h] [rbp-110h]
  LONGLONG v41; // [rsp+80h] [rbp-108h]
  __int64 v42[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v43[19]; // [rsp+F0h] [rbp-98h] BYREF
  LONGLONG v44; // [rsp+1A0h] [rbp+18h] BYREF
  char v45; // [rsp+1A8h] [rbp+20h]

  v44 = a3;
  memset(v42, 0, 0x58uLL);
  memset(v43, 0, 0x58uLL);
  v39 = 0LL;
  v36 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v40 = v9;
  v45 = 0;
  v10 = *(_BYTE *)(v9 + 488);
  v11 = a3 << v10;
  v41 = v11;
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
  {
    v38 = v11;
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v38, 0LL, 0)
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 8) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v30, &allocsup_c4487, a2, v38);
      }
    }
    else
    {
      for ( i = (a4 - v44 + 1) << v10; i > 0; i -= v32 )
      {
        v32 = i;
        if ( (unsigned __int64)i > 0xFFFFF000 )
          v32 = -4096;
        if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v38, v32, 0)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 8) != 0 )
        {
          LODWORD(v34) = v32;
          McTemplateU0ppd_EtwWriteTransfer(v33, &allocsup_c4523, a2, v38, v34);
        }
        v38 += v32;
      }
      v11 = v41;
    }
    LODWORD(v9) = v40;
  }
  v12 = a5;
  if ( ((a5 & 2) != 0 || !(unsigned __int8)NtfsDeallocateClusters(a1, v9, a4, a2 + 456)) && a4 != 0x7FFFFFFFFFFFFFFFLL )
    return;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange(a2 + 384, v44, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          &v44,
          0,
          0LL,
          0,
          (unsigned __int64)v42)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70254, v15, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001126ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1126Eu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70254LL);
  }
  v16 = v12 & 1;
  a5 = v16;
  if ( !v16 )
  {
LABEL_8:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v16 )
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, v44 << *(_BYTE *)(v40 + 488), 0, 1);
      }
    }
    goto LABEL_72;
  }
  while ( 1 )
  {
    v17 = v42[0];
    v13 = *(_QWORD *)(v42[0] + 24);
    if ( v13 >= v44 )
    {
      v18 = *(_QWORD *)(v42[0] + 16);
      if ( v18 <= a4 )
        break;
    }
LABEL_22:
    v19 = *(_DWORD *)(a2 + 248);
    v20 = *(_QWORD *)(a2 + 176);
    if ( v42[5] )
    {
      LODWORD(v35) = 0;
      v21 = NtfsLookupExternalAttribute(a1, v20, v19, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, v35, (__int64)v42);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(
              a1,
              v20,
              0LL,
              v19,
              (PCUNICODE_STRING)(a2 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v42);
    }
    if ( !v21 )
      goto LABEL_25;
  }
  if ( v18 >= v44 && a4 == 0x7FFFFFFFFFFFFFFFLL && v18 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3LL, v42);
    goto LABEL_22;
  }
  if ( a4 <= v13 )
    goto LABEL_25;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v36 = v44 - 1;
    NtfsDeleteAttributeAllocation(a1, a2, v14, &v36, v42, 1);
    v45 = 1;
    v37 = 1;
    goto LABEL_22;
  }
  v36 = *(_QWORD *)(v42[0] + 24);
  v39 = v13 - *(_QWORD *)(v42[0] + 16) + 1;
  v36 = *(_QWORD *)(v42[0] + 16);
  NtfsCleanupAttributeContext(v39, v43);
  memset(v43, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v43)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70369, v24, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112E1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x112E1u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70369LL);
  }
  NtfsAddAttributeAllocation(a1, (__int64)&v39, 0);
  v44 = v39 + v36;
  if ( v39 + v36 <= a4 )
  {
    NtfsCleanupAttributeContext(v13, v42);
    memset(v42, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v42)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70396, v25, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112FCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x112FCu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70396LL);
    }
    goto LABEL_22;
  }
LABEL_25:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v45 )
      goto LABEL_27;
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
    {
      v13 = 512LL;
      *(_QWORD *)(a2 + 448) = v11;
    }
    else
    {
      v13 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v11;
    if ( *(_QWORD *)(a2 + 40) > v11 )
    {
      v26 = *(_DWORD *)(a2 + 192);
      if ( (v26 & 0x20000) == 0 )
        goto LABEL_66;
      v27 = *(_QWORD *)(a2 + 448);
      if ( v27 < v11 )
        goto LABEL_65;
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_66;
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v11 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_65:
        *(_QWORD *)(a2 + 448) = v11;
      }
      else
      {
        v28 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 < v27 )
          *(_QWORD *)(a2 + 448) = v28;
      }
LABEL_66:
      *(_QWORD *)(a2 + 40) = v11;
    }
    if ( *(_QWORD *)(a2 + 32) > v11 )
      *(_QWORD *)(a2 + 32) = v11;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v16 = a5;
      if ( v11 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v11;
      goto LABEL_8;
    }
LABEL_27:
    v16 = a5;
    goto LABEL_8;
  }
  v22 = *(_QWORD *)(v17 + 24);
  v36 = v22;
  if ( v22 >= v44 )
  {
    v39 = v22 - *(_QWORD *)(v17 + 16) + 1;
    v36 = *(_QWORD *)(v17 + 16);
    NtfsCleanupAttributeContext(v13, v42);
    memset(v42, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v42)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70479, v23, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001134FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1134Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70479LL);
    }
    NtfsAddAttributeAllocation(a1, (__int64)&v39, 0);
    goto LABEL_27;
  }
LABEL_72:
  NtfsCleanupAttributeContext(v13, v42);
  NtfsCleanupAttributeContext(v29, v43);
}
