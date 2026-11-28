/*
 * XREFs of NtfsRearrangeFile @ 0x1C0231908
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, _QWORD *Irp)
{
  unsigned __int16 *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r12
  unsigned int v7; // r8d
  unsigned __int16 *v8; // r14
  __int64 v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  BOOLEAN v13; // al
  __int64 v14; // r9
  unsigned int v15; // ecx
  __int128 *v16; // rcx
  __int128 *v17; // r14
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rdx
  int v22; // ecx
  signed __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // rdi
  unsigned int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 i; // rax
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 j; // rax
  __int64 v34; // rcx
  int v35; // r12d
  __int64 v36; // r14
  unsigned int v37; // eax
  unsigned int v38; // r8d
  __int64 v39; // rsi
  unsigned __int16 *v40; // r12
  __int64 v41; // rbx
  unsigned int v42; // eax
  __int64 v43; // rdx
  signed __int64 v44; // rax
  signed __int64 v45; // rsi
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // r9
  __int64 v49; // rcx
  unsigned __int64 v50; // r9
  __int64 v51; // r9
  unsigned int v52; // r8d
  unsigned int v53; // eax
  __int64 v54; // rsi
  __int64 v55; // r9
  size_t v56; // [rsp+40h] [rbp-178h]
  char v57; // [rsp+81h] [rbp-137h]
  char v58; // [rsp+82h] [rbp-136h]
  int v59; // [rsp+84h] [rbp-134h]
  __int64 v60; // [rsp+90h] [rbp-128h] BYREF
  int v61[2]; // [rsp+98h] [rbp-120h] BYREF
  int v62[2]; // [rsp+A0h] [rbp-118h] BYREF
  int v63; // [rsp+A8h] [rbp-110h]
  int v64; // [rsp+ACh] [rbp-10Ch]
  __int128 v65; // [rsp+B0h] [rbp-108h]
  __int128 v66; // [rsp+C0h] [rbp-F8h]
  __int128 v67; // [rsp+D0h] [rbp-E8h]
  __int128 v68; // [rsp+E0h] [rbp-D8h] BYREF
  __int128 v69; // [rsp+F0h] [rbp-C8h]
  int v70[24]; // [rsp+100h] [rbp-B8h] BYREF
  __int128 v71; // [rsp+160h] [rbp-58h]
  __int128 v72; // [rsp+170h] [rbp-48h]
  __int64 v73; // [rsp+1C8h] [rbp+10h] BYREF
  unsigned __int16 *v74; // [rsp+1D0h] [rbp+18h]
  signed __int64 v75; // [rsp+1D8h] [rbp+20h]

  memset(v70, 0, 0x58uLL);
  v60 = 0LL;
  *(_QWORD *)v62 = 0LL;
  *(_QWORD *)v61 = 0LL;
  v73 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v57 = 0;
  v58 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v4 = (unsigned __int16 *)Irp[23];
  v74 = v4;
  v6 = 2LL;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *((_QWORD *)v4 + 6), (__int64)&v60, v62, (__int64)v61, (__int64)&v73, 1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A5CCu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1222093;
LABEL_217:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v8 = (unsigned __int16 *)(v73 + 16);
      if ( !v73 )
        v8 = 0LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v8 >> 1, &fsctrl_c42455, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A5E5u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A5F7u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A5F8u);
    return 3221225506LL;
  }
  v10 = v60;
  if ( (*(_DWORD *)(v60 + 24) & 0x40000) != 0 )
  {
    v11 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x12A603u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1222148;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v13 = IoIs32bitProcess((PIRP)Irp);
  v15 = *((_DWORD *)v4 + 4);
  if ( v13 )
  {
    if ( v15 < 0x20 )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A613u);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1222164;
      goto LABEL_24;
    }
    v16 = (__int128 *)Irp[3];
    v68 = *v16;
    *(_QWORD *)&v69 = *((unsigned int *)v16 + 4);
    *((_QWORD *)&v69 + 1) = *(_QWORD *)((char *)v16 + 20);
    v17 = &v68;
  }
  else
  {
    if ( v15 < 0x20 )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A629u);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1222186;
      goto LABEL_24;
    }
    v17 = (__int128 *)Irp[3];
  }
  if ( !*((_QWORD *)v17 + 2) )
  {
    v18 = *((unsigned int *)v17 + 6);
    v19 = *(_QWORD *)v17;
    v20 = *(_QWORD *)v17 + v18;
    v75 = v20;
    if ( v19 > 0x7FFFFFFFFFFFFFFFLL
      || (v21 = *((_QWORD *)v17 + 1), v21 > 0x7FFFFFFFFFFFFFFFLL)
      || v20 > 0x7FFFFFFFFFFFFFFFLL
      || (v22 = *(_DWORD *)(v10 + 480), (v22 & (unsigned int)v19) != 0)
      || (v22 & (unsigned int)v21) != 0
      || (v22 & (unsigned int)v18) != 0
      || v20 < v19
      || (v23 = *(_QWORD *)(v10 + 7840), (__int64)v20 > v23)
      || (__int64)v21 > v23 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A650u);
      LOBYTE(v20) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1222225;
      goto LABEL_217;
    }
    if ( !(_DWORD)v18 || v19 == v21 )
    {
      LOBYTE(v20) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, 0, v20, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x12A665u);
      LOBYTE(v20) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741662, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1222246;
      goto LABEL_24;
    }
    NtfsAcquireSharedVcb(a1, v10, 1);
    v25 = *(_DWORD *)(v10 + 4);
    if ( (v25 & 0x8000823) != 1 )
    {
      if ( (v25 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A672u);
        v59 = -1073741431;
      }
      else if ( (v25 & 2) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          if ( v73 )
            v74 = (unsigned __int16 *)(v73 + 16);
          else
            v74 = 0LL;
          v26 = *(_QWORD *)(v10 + 248);
          v27 = *(unsigned __int16 *)(v26 + 6);
          if ( v27 > 0x40 || (v27 & 1) != 0 )
            v27 = 0;
          LODWORD(v73) = v27;
          *(_QWORD *)&v65 = (unsigned __int16)v27;
          *((_QWORD *)&v65 + 1) = v26 + 32;
          v71 = v65;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(*v74 >> 1, &fsctrl_c42616, KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A686u);
        v59 = -1073741790;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A68Eu);
        v59 = -1073741202;
      }
      goto LABEL_181;
    }
    v28 = *(_QWORD *)v61;
    if ( *(_QWORD *)(*(_QWORD *)v61 + 16LL) )
    {
      v29 = *(_QWORD *)v62;
      if ( NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v62, 1u) )
      {
        v63 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v63 = i;
          if ( (unsigned int)i >= 2 )
            break;
          v31 = *(_QWORD *)(a1 + 8 * i + 40);
          if ( !v31 || v31 == v29 )
          {
            *(_QWORD *)(a1 + 8 * i + 40) = v29;
            break;
          }
        }
      }
      v57 = 1;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v28, 0);
    v58 = 1;
    if ( !v57 && *(_QWORD *)(v28 + 16) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v28 + 176), 0);
      v32 = *(_QWORD *)v62;
      if ( NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v62, 1u) )
      {
        v64 = 0;
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v64 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v34 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v34 || v34 == v32 )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = v32;
            break;
          }
        }
      }
      v57 = 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v28, 0);
      v58 = 1;
    }
    v35 = *(_DWORD *)(v28 + 496);
    if ( (v35 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A6AFu);
      v59 = -1073741533;
      goto LABEL_180;
    }
    if ( (v35 & 2) != 0 )
    {
      if ( v73 )
      {
        v24 = *(unsigned int *)(v73 + 4);
        if ( (v24 & 0x8000000) == 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            LODWORD(v73) = *(_DWORD *)(v73 + 4);
            v36 = *(_QWORD *)(v10 + 248);
            v37 = *(unsigned __int16 *)(v36 + 6);
            if ( v37 > 0x40 || (v37 & 1) != 0 )
              v37 = 0;
            LODWORD(v74) = v37;
            *(_QWORD *)&v66 = (unsigned __int16)v37;
            *((_QWORD *)&v66 + 1) = v36 + 32;
            v72 = v66;
            McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(*(_QWORD *)v61 + 256LL) >> 1,
              &fsctrl_c42679,
              KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_118;
          v38 = 1222345;
LABEL_117:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v38);
LABEL_118:
          v59 = -1073741790;
LABEL_180:
          v6 = 2LL;
LABEL_181:
          v10 = v60;
          v28 = *(_QWORD *)v61;
          goto LABEL_182;
        }
      }
    }
    v39 = *(_QWORD *)v62;
    if ( (*(_DWORD *)(*(_QWORD *)v62 + 4LL) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(__int64 *)v62, 0LL, 0LL);
      v24 = *(unsigned int *)(*(_QWORD *)(v39 + 96) + 4488LL);
      if ( (v24 & 0x10) != 0 )
        NtfsFixupQuota(a1, v39);
    }
    if ( *(_DWORD *)(v28 + 248) != 128 || (v24 = *(unsigned int *)(*(_QWORD *)(v28 + 176) + 4LL), (v24 & 1) != 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v52 = 1222374;
        goto LABEL_178;
      }
    }
    else
    {
      v40 = v74;
      if ( (*(_DWORD *)(*(_QWORD *)v62 + 176LL) & 1) != 0 )
      {
        v24 = *((unsigned __int8 *)v74 + 2);
        if ( (v24 & 0x40) == 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v41 = *(_QWORD *)(v10 + 248);
            v42 = *(unsigned __int16 *)(v41 + 6);
            if ( v42 > 0x40 || (v42 & 1) != 0 )
              v42 = 0;
            LODWORD(v75) = v42;
            *(_QWORD *)&v67 = (unsigned __int16)v42;
            *((_QWORD *)&v67 + 1) = v41 + 32;
            v68 = v67;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)v62 + 8LL),
              &fsctrl_c42732,
              KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_118;
          v38 = 1222394;
          goto LABEL_117;
        }
      }
      if ( (*(_DWORD *)(v28 + 192) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, v28, 0LL);
      if ( *(_QWORD *)(v28 + 40) != *(_QWORD *)(v28 + 32)
        || (v24 = *(_QWORD *)(v28 + 568)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v24)
        || *(_QWORD *)(v28 + 512)
        || FsRtlCurrentOplock((POPLOCK)(v28 + 88))
        || (v24 = 49407LL, (*(_WORD *)(v28 + 444) & 0xC0FF) != 0)
        || (*(_DWORD *)(v10 + 4488) & 0x70) != 0
        && (*(_DWORD *)(v28 + 496) & 0x80u) != 0
        && *(_QWORD *)(*(_QWORD *)v62 + 120LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A718u);
        v59 = -1073741637;
        goto LABEL_180;
      }
      v44 = *(_QWORD *)(v28 + 32);
      if ( *(_QWORD *)v17 < v44 )
      {
        v45 = v75;
        if ( v75 <= v44 && *((_QWORD *)v17 + 1) <= v44 )
        {
          v46 = *((_DWORD *)v40 - 16);
          if ( v46 == -1 )
          {
            *((_DWORD *)v40 - 16) = 0;
            v46 = 0;
          }
          v47 = v46 + 1;
          *((_DWORD *)v40 - 16) = v47;
          if ( v47 <= 0xA )
          {
            if ( (*(_DWORD *)(v28 + 192) & 8) != 0 )
            {
              memset(v70, 0, 0x58uLL);
              LODWORD(v56) = 0;
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v28 + 176),
                      (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL),
                      *(_DWORD *)(v28 + 248),
                      (PCUNICODE_STRING)(v28 + 256),
                      0LL,
                      0,
                      0LL,
                      v56,
                      (__int64)v70)
                && (*(_DWORD *)(v28 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2u,
                  1222471,
                  v48,
                  (int *)(*(_QWORD *)(v28 + 176) + 8LL),
                  *(_QWORD *)(v28 + 176),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A747LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A747u);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v28 + 176) + 8, *(_QWORD *)(v28 + 176), 1222471LL);
              }
              NtfsConvertToNonresident(a1, *(_QWORD *)(v28 + 176), *(__int64 *)v70, 1, (__int64 *)v70);
              NtfsCleanupAttributeContext(v49, v70);
            }
            v50 = *((_QWORD *)v17 + 1);
            if ( *(_QWORD *)v17 < v50 )
              v50 = *(_QWORD *)v17;
            v59 = NtfsCacheCoherencyFlush(a1, v43, v28, v50, *(_QWORD *)(v28 + 32) - v50, 1, 0);
            if ( v59 >= 0 )
            {
              v51 = *(unsigned int *)(v10 + 480);
              NtfsMoveAllocationRange(
                a1,
                v28,
                (v51 + *(_QWORD *)v17) >> *(_BYTE *)(v10 + 488),
                (*((_QWORD *)v17 + 1) + v51) >> *(_BYTE *)(v10 + 488),
                ((v51 + v45) >> *(_BYTE *)(v10 + 488)) - ((v51 + *(_QWORD *)v17) >> *(_BYTE *)(v10 + 488)));
              NtfsCommitCurrentTransaction(a1);
              v6 = 2LL;
LABEL_182:
              if ( v57 )
              {
                if ( a1 && *(_DWORD *)(a1 + 24) )
                {
                  v53 = 0;
                  v24 = a1 + 40;
                  while ( *(_QWORD *)v24 && *(_QWORD *)v24 != *(_QWORD *)v62 )
                  {
                    ++v53;
                    v24 += 8LL;
                    if ( v53 >= 2 )
                      goto LABEL_198;
                  }
                  v24 = v53;
                  *(_QWORD *)(a1 + 8LL * v53 + 40) = *(_QWORD *)v62;
                }
                else
                {
                  v54 = *(_QWORD *)v62;
                  if ( **(_WORD **)v62 != 1794 )
                    v54 = *(_QWORD *)(*(_QWORD *)v62 + 176LL);
                  ExReleaseResourceLite(*(PERESOURCE *)(v54 + 112));
                  if ( a1 )
                  {
                    v24 = a1 + 40;
                    do
                    {
                      if ( *(_QWORD *)v24 == *(_QWORD *)v62 )
                        *(_QWORD *)v24 = 0LL;
                      v24 += 8LL;
                      --v6;
                    }
                    while ( v6 );
                  }
                }
              }
LABEL_198:
              if ( v58 )
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v28 + 176), 0);
              NtfsReleaseVcb(v24, v10);
              v11 = v59;
              if ( NtfsStatusDebugFlags
                && v59
                && v59 != 294
                && (unsigned int)(v59 - 298) > 1
                && (unsigned int)v59 < 0xFFFFFFED
                && v59 != -1073741802
                && (unsigned int)(v59 + 2147483643) > 1
                && v59 != -1073741807
                && v59 != 259
                && v59 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v59, 0x12A78Au);
              }
              LOBYTE(v55) = Irp != 0LL;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v59, v55, v59 >= 0);
              return v11;
            }
            if ( NtfsStatusDebugFlags
              && (unsigned int)v59 < 0xFFFFFFED
              && v59 != -1073741802
              && (unsigned int)(v59 + 2147483643) > 1
              && v59 != -1073741807
              && v59 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v59, 0x12A760u);
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A737u);
            v59 = -1073741740;
          }
          goto LABEL_180;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        v52 = 1222437;
LABEL_178:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v52);
      }
    }
    v59 = -1073741811;
    goto LABEL_180;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A639u);
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741637, v14, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A63Au);
  return 3221225659LL;
}
