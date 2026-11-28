/*
 * XREFs of NtfsRearrangeFile @ 0x1C023AA74
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C664 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D500 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC4C (NtfsCacheCoherencyFlush.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 *     NtfsMoveAllocationRange @ 0x1C01FD8F4 (NtfsMoveAllocationRange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRearrangeFile(_DWORD *a1, _IRP *Irp)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r13
  unsigned int v8; // r8d
  __int64 v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  BOOLEAN v13; // al
  __int64 v14; // r9
  unsigned int v15; // ecx
  __int128 *v16; // rcx
  __int128 *v17; // r12
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r8
  signed __int64 v22; // rax
  int v23; // esi
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  __int64 v27; // rbx
  __int64 v28; // rsi
  __int64 i; // rax
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 j; // rax
  __int64 v33; // rcx
  int v34; // r13d
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned __int16 v37; // cx
  unsigned int v38; // r8d
  __int64 v39; // rsi
  unsigned __int16 *v40; // r13
  __int64 v41; // rdx
  unsigned int v42; // eax
  unsigned __int16 v43; // cx
  FILE_LOCK *v44; // rcx
  __int64 v45; // rdx
  signed __int64 v46; // rax
  signed __int64 v47; // rsi
  int v48; // eax
  unsigned int v49; // eax
  __int64 v50; // r9
  __int64 v51; // rcx
  unsigned __int64 v52; // r9
  __int64 v53; // rax
  unsigned int v54; // r8d
  unsigned int v55; // eax
  _QWORD *v56; // rcx
  __int64 v57; // rsi
  _QWORD *v58; // rcx
  __int64 v59; // r9
  char v60; // [rsp+81h] [rbp-137h]
  char v61; // [rsp+82h] [rbp-136h]
  int v62; // [rsp+84h] [rbp-134h]
  __int64 v63; // [rsp+90h] [rbp-128h] BYREF
  __int64 v64; // [rsp+98h] [rbp-120h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-118h] BYREF
  int v66; // [rsp+A8h] [rbp-110h]
  int v67; // [rsp+ACh] [rbp-10Ch]
  __int128 v68; // [rsp+B0h] [rbp-108h]
  __int128 v69; // [rsp+C0h] [rbp-F8h]
  __int128 v70; // [rsp+D0h] [rbp-E8h]
  __int128 v71; // [rsp+E0h] [rbp-D8h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-C8h]
  int v73[24]; // [rsp+100h] [rbp-B8h] BYREF
  __int128 v74; // [rsp+160h] [rbp-58h]
  __int128 v75; // [rsp+170h] [rbp-48h]
  __int64 v76; // [rsp+1C8h] [rbp+10h] BYREF
  unsigned __int16 *v77; // [rsp+1D0h] [rbp+18h]
  signed __int64 v78; // [rsp+1D8h] [rbp+20h]

  memset(v73, 0, 0x58uLL);
  v4 = 0LL;
  v63 = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  v76 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v60 = 0;
  v61 = 0;
  a1[3] |= 0x401u;
  v5 = (unsigned __int16 *)*((_QWORD *)Irp + 23);
  v77 = v5;
  v7 = 2LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *((_QWORD *)v5 + 6),
                       (__int64)&v63,
                       &v65,
                       (__int64)&v64,
                       (__int64)&v76,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A57Fu);
    LOBYTE(v6) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1222016;
LABEL_218:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v76 )
        v4 = (unsigned __int16 *)(v76 + 16);
      *((_QWORD *)&v68 + 1) = *(_QWORD *)(v63 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v4 >> 1, &fsctrl_c42378, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A598u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x12A5AAu);
    LOBYTE(v6) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A5ABu);
    return 3221225506LL;
  }
  v10 = v63;
  if ( (*(_DWORD *)(v63 + 24) & 0x40000) != 0 )
  {
    v11 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000049A, 0x12A5B6u);
    LOBYTE(v6) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1222071;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v13 = IoIs32bitProcess(Irp);
  v15 = *((_DWORD *)v5 + 4);
  if ( v13 )
  {
    if ( v15 < 0x20 )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A5C6u);
      LOBYTE(v14) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741789, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1222087;
      goto LABEL_24;
    }
    v16 = (__int128 *)*((_QWORD *)Irp + 3);
    v71 = *v16;
    *(_QWORD *)&v72 = *((unsigned int *)v16 + 4);
    *((_QWORD *)&v72 + 1) = *(_QWORD *)((char *)v16 + 20);
    v17 = &v71;
  }
  else
  {
    if ( v15 < 0x20 )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A5DCu);
      LOBYTE(v14) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741789, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1222109;
      goto LABEL_24;
    }
    v17 = (__int128 *)*((_QWORD *)Irp + 3);
  }
  if ( !*((_QWORD *)v17 + 2) )
  {
    v18 = *((unsigned int *)v17 + 6);
    v19 = *(_QWORD *)v17;
    v20 = *(_QWORD *)v17 + v18;
    v78 = v20;
    if ( v19 > 0x7FFFFFFFFFFFFFFFLL
      || (v21 = *((_QWORD *)v17 + 1), v21 > 0x7FFFFFFFFFFFFFFFLL)
      || v20 > 0x7FFFFFFFFFFFFFFFLL
      || (((unsigned int)v19 | (unsigned int)v21 | (unsigned int)v18) & *(_DWORD *)(v10 + 480)) != 0
      || v20 < v19
      || (v22 = *(_QWORD *)(v10 + 7856), (__int64)v20 > v22)
      || (__int64)v21 > v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A603u);
      LOBYTE(v20) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741811, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1222148;
      goto LABEL_218;
    }
    if ( !(_DWORD)v18 || v19 == v21 )
    {
      LOBYTE(v20) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, 0, v20, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x12A618u);
      LOBYTE(v20) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741662, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1222169;
      goto LABEL_24;
    }
    NtfsAcquireSharedVcb((__int64)a1, v10, 1);
    v23 = *(_DWORD *)(v10 + 4);
    if ( (v23 & 0x8000823) != 1 )
    {
      if ( (v23 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A625u);
        v62 = -1073741431;
      }
      else if ( (v23 & 2) != 0 )
      {
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          if ( v76 )
            v77 = (unsigned __int16 *)(v76 + 16);
          else
            v77 = 0LL;
          v24 = *(_QWORD *)(v10 + 248);
          v25 = *(unsigned __int16 *)(v24 + 6);
          if ( v25 > 0x40 || (v25 & 1) != 0 )
          {
            v26 = 0;
            LODWORD(v76) = 0;
          }
          else
          {
            v26 = *(_WORD *)(v24 + 6);
            LODWORD(v76) = v26;
          }
          *(_QWORD *)&v69 = v26;
          *((_QWORD *)&v69 + 1) = v24 + 32;
          v74 = v69;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(*v77 >> 1, &fsctrl_c42539, KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A639u);
        v62 = -1073741790;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A641u);
        v62 = -1073741202;
      }
      goto LABEL_182;
    }
    v27 = v64;
    if ( *(_QWORD *)(v64 + 16) )
    {
      v28 = v65;
      if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v65, 1u) )
      {
        v66 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v66 = i;
          if ( (unsigned int)i >= 2 )
            break;
          v30 = *(_QWORD *)&a1[2 * i + 10];
          if ( !v30 || v30 == v28 )
          {
            *(_QWORD *)&a1[2 * i + 10] = v28;
            break;
          }
        }
      }
      v60 = 1;
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v27, 0);
    v61 = 1;
    if ( !v60 && *(_QWORD *)(v27 + 16) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v27 + 176), 0);
      v31 = v65;
      if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v65, 1u) )
      {
        v67 = 0;
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v67 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v33 = *(_QWORD *)&a1[2 * j + 10];
          if ( !v33 || v33 == v31 )
          {
            *(_QWORD *)&a1[2 * j + 10] = v31;
            break;
          }
        }
      }
      v60 = 1;
      NtfsAcquireExclusiveScbEx((__int64)a1, v27, 0);
      v61 = 1;
    }
    v34 = *(_DWORD *)(v27 + 496);
    if ( (v34 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A662u);
      v62 = -1073741533;
      goto LABEL_181;
    }
    if ( (v34 & 2) != 0 && v76 && (*(_DWORD *)(v76 + 4) & 0x8000000) == 0 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        LODWORD(v76) = *(_DWORD *)(v76 + 4);
        v35 = *(_QWORD *)(v10 + 248);
        v36 = *(unsigned __int16 *)(v35 + 6);
        if ( v36 > 0x40 || (v36 & 1) != 0 )
        {
          v37 = 0;
          LODWORD(v77) = 0;
        }
        else
        {
          v37 = *(_WORD *)(v35 + 6);
          LODWORD(v77) = v37;
        }
        *(_QWORD *)&v70 = v37;
        *((_QWORD *)&v70 + 1) = v35 + 32;
        v75 = v70;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v64 + 256) >> 1,
          &fsctrl_c42602,
          KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_118;
      v38 = 1222268;
LABEL_117:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v38);
LABEL_118:
      v62 = -1073741790;
LABEL_181:
      v7 = 2LL;
LABEL_182:
      v10 = v63;
      v27 = v64;
      goto LABEL_183;
    }
    v39 = v65;
    if ( (*(_DWORD *)(v65 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v65, 0LL, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v39 + 96) + 4504LL) & 0x10) != 0 )
        NtfsFixupQuota((__int64)a1, v39);
    }
    if ( *(_DWORD *)(v27 + 248) != 128 || (*(_DWORD *)(*(_QWORD *)(v27 + 176) + 4LL) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v54 = 1222297;
        goto LABEL_179;
      }
    }
    else
    {
      v40 = v77;
      if ( (*(_DWORD *)(v65 + 176) & 1) != 0 && (v77[1] & 0x40) == 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v41 = *(_QWORD *)(v10 + 248);
          v42 = *(unsigned __int16 *)(v41 + 6);
          if ( v42 > 0x40 || (v42 & 1) != 0 )
          {
            v43 = 0;
            LODWORD(v78) = 0;
          }
          else
          {
            v43 = *(_WORD *)(v41 + 6);
            LODWORD(v78) = v43;
          }
          *(_QWORD *)&v68 = v43;
          *((_QWORD *)&v68 + 1) = v41 + 32;
          v71 = v68;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v65 + 8), &fsctrl_c42655, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_118;
        v38 = 1222317;
        goto LABEL_117;
      }
      if ( (*(_DWORD *)(v27 + 192) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)a1, v27, 0LL);
      if ( *(_QWORD *)(v27 + 40) != *(_QWORD *)(v27 + 32)
        || (v44 = *(FILE_LOCK **)(v27 + 568)) != 0LL && FsRtlAreThereCurrentOrInProgressFileLocks(v44)
        || *(_QWORD *)(v27 + 512)
        || FsRtlCurrentOplock((POPLOCK)(v27 + 88))
        || (*(_WORD *)(v27 + 444) & 0xC0FF) != 0
        || (*(_DWORD *)(v10 + 4504) & 0x70) != 0 && (*(_DWORD *)(v27 + 496) & 0x80u) != 0 && *(_QWORD *)(v65 + 120) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A6CBu);
        v62 = -1073741637;
        goto LABEL_181;
      }
      v46 = *(_QWORD *)(v27 + 32);
      if ( *(_QWORD *)v17 < v46 )
      {
        v47 = v78;
        if ( v78 <= v46 && *((_QWORD *)v17 + 1) <= v46 )
        {
          v48 = *((_DWORD *)v40 - 16);
          if ( v48 == -1 )
          {
            *((_DWORD *)v40 - 16) = 0;
            v48 = 0;
          }
          v49 = v48 + 1;
          *((_DWORD *)v40 - 16) = v49;
          if ( v49 <= 0xA )
          {
            if ( (*(_DWORD *)(v27 + 192) & 8) != 0 )
            {
              memset(v73, 0, 0x58uLL);
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      *(_QWORD *)(v27 + 176),
                      (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL),
                      *(_DWORD *)(v27 + 248),
                      (PCUNICODE_STRING)(v27 + 256),
                      0LL,
                      0,
                      0LL,
                      0,
                      (unsigned __int64)v73)
                && (*(_DWORD *)(v27 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (__int64)a1,
                  2u,
                  1222394,
                  v50,
                  (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL),
                  *(_QWORD *)(v27 + 176),
                  0);
                NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A6FALL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A6FAu);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(v64 + 176) + 8,
                  *(_QWORD *)(v64 + 176),
                  1222394LL);
              }
              NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(v27 + 176), *(__int64 *)v73, 1, v73);
              NtfsCleanupAttributeContext(v51, v73);
            }
            v52 = *((_QWORD *)v17 + 1);
            if ( *(_QWORD *)v17 < v52 )
              v52 = *(_QWORD *)v17;
            v62 = NtfsCacheCoherencyFlush((__int64)a1, v45, v27, v52, *(_QWORD *)(v27 + 32) - v52, 1, 0);
            if ( v62 >= 0 )
            {
              v53 = *(unsigned int *)(v10 + 480);
              NtfsMoveAllocationRange(
                (__int64)a1,
                v27,
                (v53 + *(_QWORD *)v17) >> *(_BYTE *)(v10 + 488),
                (v53 + *((_QWORD *)v17 + 1)) >> *(_BYTE *)(v10 + 488),
                ((v53 + v47) >> *(_BYTE *)(v10 + 488)) - ((v53 + *(_QWORD *)v17) >> *(_BYTE *)(v10 + 488)));
              NtfsCommitCurrentTransaction((__int64)a1);
              v7 = 2LL;
LABEL_183:
              if ( v60 )
              {
                if ( a1 && a1[6] )
                {
                  v55 = 0;
                  v56 = a1 + 10;
                  while ( *v56 && *v56 != v65 )
                  {
                    ++v55;
                    ++v56;
                    if ( v55 >= 2 )
                      goto LABEL_199;
                  }
                  *(_QWORD *)&a1[2 * v55 + 10] = v65;
                }
                else
                {
                  v57 = v65;
                  if ( *(_WORD *)v65 != 1794 )
                    v57 = *(_QWORD *)(v65 + 176);
                  ExReleaseResourceLite(*(PERESOURCE *)(v57 + 112));
                  if ( a1 )
                  {
                    v58 = a1 + 10;
                    do
                    {
                      if ( *v58 == v65 )
                        *v58 = 0LL;
                      ++v58;
                      --v7;
                    }
                    while ( v7 );
                  }
                }
              }
LABEL_199:
              if ( v61 )
                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v27 + 176), 0);
              NtfsReleaseVcb((__int64)a1, v10);
              v11 = v62;
              if ( NtfsStatusDebugFlags
                && v62
                && v62 != 294
                && (unsigned int)(v62 - 298) > 1
                && (unsigned int)v62 < 0xFFFFFFED
                && v62 != -1073741802
                && (unsigned int)(v62 + 2147483643) > 1
                && v62 != -1073741807
                && v62 != 259
                && v62 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)a1, v62, 0x12A73Du);
              }
              LOBYTE(v59) = Irp != 0LL;
              NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, v62, v59, v62 >= 0);
              return v11;
            }
            if ( NtfsStatusDebugFlags
              && (unsigned int)v62 < 0xFFFFFFED
              && v62 != -1073741802
              && (unsigned int)(v62 + 2147483643) > 1
              && v62 != -1073741807
              && v62 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v62, 0x12A713u);
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A6EAu);
            v62 = -1073741740;
          }
          goto LABEL_181;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        v54 = 1222360;
LABEL_179:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v54);
      }
    }
    v62 = -1073741811;
    goto LABEL_181;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12A5ECu);
  LOBYTE(v14) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741637, v14, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A5EDu);
  return 3221225659LL;
}
