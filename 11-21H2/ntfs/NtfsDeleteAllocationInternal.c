/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C00CFFA8
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeReservedClusters @ 0x1C000E384 (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00CE644 (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, int a5)
{
  __int64 v9; // r9
  __int64 v10; // rax
  char v11; // cl
  LONGLONG v12; // rsi
  char v13; // r14
  const UNICODE_STRING *v14; // r13
  LONGLONG v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  int v18; // r14d
  __int64 v19; // r14
  LONGLONG v20; // rax
  __int64 v21; // rdx
  char v22; // al
  LONGLONG v23; // rax
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  int v27; // edx
  signed __int64 v28; // r8
  signed __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rcx
  LONGLONG i; // r14
  unsigned int v33; // r13d
  __int64 v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-168h]
  size_t v37; // [rsp+38h] [rbp-150h]
  size_t v38; // [rsp+40h] [rbp-148h]
  LONGLONG v39; // [rsp+58h] [rbp-130h] BYREF
  char v40; // [rsp+60h] [rbp-128h]
  LONGLONG v41; // [rsp+68h] [rbp-120h] BYREF
  __int64 v42; // [rsp+70h] [rbp-118h] BYREF
  __int64 v43; // [rsp+78h] [rbp-110h]
  LONGLONG v44; // [rsp+80h] [rbp-108h]
  __int64 v45[12]; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v46[152]; // [rsp+F0h] [rbp-98h] BYREF
  LONGLONG v47; // [rsp+1A0h] [rbp+18h] BYREF
  char v48; // [rsp+1A8h] [rbp+20h]

  v47 = a3;
  memset(v45, 0, 0x58uLL);
  memset(v46, 0, 0x58uLL);
  v42 = 0LL;
  v39 = 0LL;
  v43 = *(_QWORD *)(a2 + 184);
  LOBYTE(v10) = 0;
  v48 = 0;
  v11 = *(_BYTE *)(v43 + 488);
  v12 = a3 << v11;
  v44 = v12;
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 280);
    if ( *(_QWORD *)(v10 + 16) )
    {
      v41 = v12;
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        LOBYTE(v10) = NtfsPurgeCacheSection(a1, a2, &v41, 0LL, 0);
        if ( !(_BYTE)v10 && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LOBYTE(v10) = Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits;
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 8) != 0 )
            LOBYTE(v10) = McTemplateU0pp_EtwWriteTransfer(v31, &allocsup_c4487, a2, v41);
        }
      }
      else
      {
        for ( i = (a4 - v47 + 1) << v11; i > 0; i -= v33 )
        {
          v33 = i;
          if ( (unsigned __int64)i > 0xFFFFF000 )
            v33 = -4096;
          if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v41, v33, 0)
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 8) != 0 )
          {
            LODWORD(v36) = v33;
            McTemplateU0ppd_EtwWriteTransfer(v34, &allocsup_c4523, a2, v41, v36);
          }
          LOBYTE(v10) = v33;
          v41 += v33;
        }
        v12 = v44;
      }
    }
  }
  v13 = a5;
  if ( (a5 & 2) != 0 || (LOBYTE(v10) = NtfsDeallocateClusters(a1, a4, a2 + 456), !(_BYTE)v10) )
  {
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
      return v10;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    LOBYTE(v9) = 1;
    NtfsUnloadNtfsMcbRange(a2 + 384, v47, 0x7FFFFFFFFFFFFFFFLL, v9, 0);
  }
  v14 = (const UNICODE_STRING *)(a2 + 256);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 176),
                           (PCUNICODE_STRING)(a2 + 256),
                           (__int64)&v47,
                           0,
                           0LL,
                           0,
                           (__int64)v45)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70254, v17, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001126ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1126Eu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70254LL);
  }
  v18 = v13 & 1;
  a5 = v18;
  if ( !v18 )
  {
LABEL_22:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v18 )
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) && (*(_DWORD *)(a2 + 496) & 1) == 0 )
        NtfsFreeReservedClusters(a1, a2, v47 << *(_BYTE *)(v43 + 488), 0, 1);
    }
    goto LABEL_76;
  }
  while ( 1 )
  {
    v19 = v45[0];
    v15 = *(_QWORD *)(v45[0] + 24);
    if ( v15 >= v47 )
    {
      v20 = *(_QWORD *)(v45[0] + 16);
      if ( v20 <= a4 )
        break;
    }
LABEL_16:
    v21 = *(_QWORD *)(a2 + 176);
    if ( v45[5] )
    {
      LODWORD(v37) = 0;
      v22 = NtfsLookupExternalAttribute(a1, v21, 0LL, 0, 0LL, v37, (__int64)v45);
    }
    else
    {
      LODWORD(v38) = 0;
      v22 = NtfsLookupInFileRecord(a1, v21, v14, 0LL, 0, 0LL, v38, (__int64)v45);
    }
    if ( !v22 )
      goto LABEL_19;
  }
  if ( v20 >= v47 && a4 == 0x7FFFFFFFFFFFFFFFLL && v20 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3LL, v45);
    goto LABEL_16;
  }
  if ( a4 <= v15 )
    goto LABEL_19;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v39 = v47 - 1;
    NtfsDeleteAttributeAllocation(a1, a2, v16, (__int64)&v39, v45, 1);
    v48 = 1;
    v40 = 1;
    goto LABEL_16;
  }
  v39 = *(_QWORD *)(v45[0] + 24);
  v42 = v15 - *(_QWORD *)(v45[0] + 16) + 1;
  v39 = *(_QWORD *)(v45[0] + 16);
  NtfsCleanupAttributeContext(v42, v46);
  memset(v46, 0, 0x58uLL);
  LODWORD(v38) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 176),
                           (PCUNICODE_STRING)(a2 + 256),
                           0LL,
                           0,
                           0LL,
                           v38,
                           (__int64)v46)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70369, v25, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112E1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x112E1u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70369LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v46, (__int64)&v42, 0);
  v47 = v42 + v39;
  if ( v42 + v39 <= a4 )
  {
    NtfsCleanupAttributeContext(v15, v45);
    memset(v45, 0, 0x58uLL);
    LODWORD(v38) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             0LL,
                             0,
                             0LL,
                             v38,
                             (__int64)v45)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70396, v26, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112FCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x112FCu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70396LL);
    }
    v14 = (const UNICODE_STRING *)(a2 + 256);
    goto LABEL_16;
  }
  v14 = (const UNICODE_STRING *)(a2 + 256);
LABEL_19:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v48 )
      goto LABEL_21;
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 448) > v12 )
    {
      v15 = 512LL;
      *(_QWORD *)(a2 + 448) = v12;
    }
    else
    {
      v15 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v12;
    if ( *(_QWORD *)(a2 + 40) > v12 )
    {
      v27 = *(_DWORD *)(a2 + 192);
      if ( (v27 & 0x200) != 0 )
        v27 = *(_DWORD *)(a2 + 192);
      if ( (v27 & 0x20000) != 0 )
      {
        v28 = *(_QWORD *)(a2 + 448);
        if ( v28 < v12 )
          goto LABEL_69;
        if ( *(_QWORD *)(a2 + 40) <= v12 )
          goto LABEL_70;
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v12 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_69:
          *(_QWORD *)(a2 + 448) = v12;
        }
        else
        {
          v29 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v28 )
            *(_QWORD *)(a2 + 448) = v29;
        }
      }
LABEL_70:
      *(_QWORD *)(a2 + 40) = v12;
    }
    if ( *(_QWORD *)(a2 + 32) > v12 )
      *(_QWORD *)(a2 + 32) = v12;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v18 = a5;
      if ( v12 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v12;
      goto LABEL_22;
    }
LABEL_21:
    v18 = a5;
    goto LABEL_22;
  }
  v23 = *(_QWORD *)(v19 + 24);
  v39 = v23;
  if ( v23 >= v47 )
  {
    v42 = v23 - *(_QWORD *)(v19 + 16) + 1;
    v39 = *(_QWORD *)(v19 + 16);
    NtfsCleanupAttributeContext(v15, v45);
    memset(v45, 0, 0x58uLL);
    LODWORD(v38) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 176), v14, 0LL, 0, 0LL, v38, (__int64)v45)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70479, v24, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001134FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1134Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 70479LL);
    }
    NtfsAddAttributeAllocation(a1, a2, v45, (__int64)&v42, 0);
    goto LABEL_21;
  }
LABEL_76:
  NtfsCleanupAttributeContext(v15, v45);
  LOBYTE(v10) = NtfsCleanupAttributeContext(v30, v46);
  return v10;
}
