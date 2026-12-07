/*
 * XREFs of NtfsRearrangeFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFixupQuota
 *     NtfsLookupInFileRecord
 *     NtfsMoveAllocationRange
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, PIRP Irp)
{
  unsigned __int16 *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // r13
  unsigned int v7; // r8d
  __int64 v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  BOOLEAN v12; // al
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rcx
  _IRP *v15; // r12
  __int64 IrpCount; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r9
  unsigned __int64 MdlAddress; // r8
  signed __int64 v20; // rax
  int v21; // esi
  __int64 v22; // rdx
  unsigned int v23; // eax
  unsigned __int16 v24; // cx
  __int64 v25; // rbx
  __int64 v26; // rsi
  __int64 i; // rax
  __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 j; // rax
  __int64 v31; // rcx
  int v32; // r13d
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned __int16 v35; // cx
  unsigned int v36; // r8d
  __int64 v37; // rsi
  _IO_STACK_LOCATION *v38; // r13
  __int64 v39; // rdx
  unsigned int v40; // eax
  unsigned __int16 v41; // cx
  FILE_LOCK *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  signed __int64 v45; // rsi
  ULONG Length; // eax
  unsigned int v47; // eax
  __int64 v48; // r9
  __int64 v49; // rcx
  unsigned __int64 v50; // r9
  __int64 v51; // rax
  unsigned int v52; // r8d
  unsigned int v53; // eax
  _QWORD *v54; // rcx
  __int64 v55; // rsi
  _QWORD *v56; // rcx
  char v57; // [rsp+81h] [rbp-137h]
  char v58; // [rsp+82h] [rbp-136h]
  int v59; // [rsp+84h] [rbp-134h]
  __int64 v60; // [rsp+90h] [rbp-128h] BYREF
  __int64 v61; // [rsp+98h] [rbp-120h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-118h] BYREF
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
  _IO_STACK_LOCATION *v74; // [rsp+1D0h] [rbp+18h]
  signed __int64 v75; // [rsp+1D8h] [rbp+20h]

  memset(v70, 0, 0x58uLL);
  v4 = 0LL;
  v60 = 0LL;
  v62 = 0LL;
  v61 = 0LL;
  v73 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v57 = 0;
  v58 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v74 = CurrentStackLocation;
  v6 = 2LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v60,
                       &v62,
                       (__int64)&v61,
                       (__int64)&v73,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A57Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v7 = 1222016;
LABEL_218:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( Irp->RequestorMode )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v73 )
      {
        v4 = (unsigned __int16 *)(v73 + 16);
      }
      *((_QWORD *)&v65 + 1) = *(_QWORD *)(v60 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v4 >> 1, &fsctrl_c42378, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A598u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A5AAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, Irp != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A5ABu);
    }
    return 3221225506LL;
  }
  v9 = v60;
  if ( (*(_DWORD *)(v60 + 24) & 0x40000) != 0 )
  {
    v10 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x12A5B6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1222071;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v12 = IoIs32bitProcess(Irp);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( v12 )
  {
    if ( Options < 0x20 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A5C6u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1222087;
      goto LABEL_24;
    }
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    v68 = *(_OWORD *)&MasterIrp->Type;
    *(_QWORD *)&v69 = MasterIrp->Flags;
    *((_QWORD *)&v69 + 1) = *(_QWORD *)(&MasterIrp->Flags + 1);
    v15 = (_IRP *)&v68;
  }
  else
  {
    if ( Options < 0x20 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A5DCu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1222109;
      goto LABEL_24;
    }
    v15 = Irp->AssociatedIrp.MasterIrp;
  }
  if ( !*(_QWORD *)&v15->Flags )
  {
    IrpCount = (unsigned int)v15->AssociatedIrp.IrpCount;
    v17 = *(_QWORD *)&v15->Type;
    v18 = *(_QWORD *)&v15->Type + IrpCount;
    v75 = v18;
    if ( v17 > 0x7FFFFFFFFFFFFFFFLL
      || (MdlAddress = (unsigned __int64)v15->MdlAddress, MdlAddress > 0x7FFFFFFFFFFFFFFFLL)
      || v18 > 0x7FFFFFFFFFFFFFFFLL
      || (((unsigned int)v17 | (unsigned int)MdlAddress | (unsigned int)IrpCount) & *(_DWORD *)(v9 + 480)) != 0
      || v18 < v17
      || (v20 = *(_QWORD *)(v9 + 7856), (__int64)v18 > v20)
      || (__int64)MdlAddress > v20 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A603u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v7 = 1222148;
      goto LABEL_218;
    }
    if ( !(_DWORD)IrpCount || v17 == MdlAddress )
    {
      NtfsExtendedCompleteRequestInternal(a1, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x12A618u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1222169;
      goto LABEL_24;
    }
    NtfsAcquireSharedVcb(a1, v9, 1);
    v21 = *(_DWORD *)(v9 + 4);
    if ( (v21 & 0x8000823) != 1 )
    {
      if ( (v21 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A625u);
        }
        v59 = -1073741431;
      }
      else if ( (v21 & 2) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          if ( v73 )
          {
            v74 = (_IO_STACK_LOCATION *)(v73 + 16);
          }
          else
          {
            v74 = 0LL;
          }
          v22 = *(_QWORD *)(v9 + 248);
          v23 = *(unsigned __int16 *)(v22 + 6);
          if ( v23 > 0x40 || (v23 & 1) != 0 )
          {
            v24 = 0;
            LODWORD(v73) = 0;
          }
          else
          {
            v24 = *(_WORD *)(v22 + 6);
            LODWORD(v73) = v24;
          }
          *(_QWORD *)&v66 = v24;
          *((_QWORD *)&v66 + 1) = v22 + 32;
          v71 = v66;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            *(unsigned __int16 *)&v74->MajorFunction >> 1,
            &fsctrl_c42539,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A639u);
        }
        v59 = -1073741790;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A641u);
        }
        v59 = -1073741202;
      }
      goto LABEL_182;
    }
    v25 = v61;
    if ( *(_QWORD *)(v61 + 16) )
    {
      v26 = v62;
      if ( NtfsAcquirePagingResourceExclusive(a1, v62, 1u) )
      {
        v63 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v63 = i;
          if ( (unsigned int)i >= 2 )
          {
            break;
          }
          v28 = *(_QWORD *)(a1 + 8 * i + 40);
          if ( !v28 || v28 == v26 )
          {
            *(_QWORD *)(a1 + 8 * i + 40) = v26;
            break;
          }
        }
      }
      v57 = 1;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v25, 0);
    v58 = 1;
    if ( !v57 && *(_QWORD *)(v25 + 16) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v25 + 176), 0);
      v29 = v62;
      if ( NtfsAcquirePagingResourceExclusive(a1, v62, 1u) )
      {
        v64 = 0;
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v64 = j;
          if ( (unsigned int)j >= 2 )
          {
            break;
          }
          v31 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v31 || v31 == v29 )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = v29;
            break;
          }
        }
      }
      v57 = 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v25, 0);
      v58 = 1;
    }
    v32 = *(_DWORD *)(v25 + 496);
    if ( (v32 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A662u);
      }
      v59 = -1073741533;
      goto LABEL_181;
    }
    if ( (v32 & 2) != 0 && v73 && (*(_DWORD *)(v73 + 4) & 0x8000000) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        LODWORD(v73) = *(_DWORD *)(v73 + 4);
        v33 = *(_QWORD *)(v9 + 248);
        v34 = *(unsigned __int16 *)(v33 + 6);
        if ( v34 > 0x40 || (v34 & 1) != 0 )
        {
          v35 = 0;
          LODWORD(v74) = 0;
        }
        else
        {
          v35 = *(_WORD *)(v33 + 6);
          LODWORD(v74) = v35;
        }
        *(_QWORD *)&v67 = v35;
        *((_QWORD *)&v67 + 1) = v33 + 32;
        v72 = v67;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v61 + 256) >> 1,
          &fsctrl_c42602,
          KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_118;
      }
      v36 = 1222268;
LABEL_117:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v36);
LABEL_118:
      v59 = -1073741790;
LABEL_181:
      v6 = 2LL;
LABEL_182:
      v9 = v60;
      v25 = v61;
      goto LABEL_183;
    }
    v37 = v62;
    if ( (*(_DWORD *)(v62 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v62, 0LL, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v37 + 96) + 4504LL) & 0x10) != 0 )
      {
        NtfsFixupQuota((_LIST_ENTRY *)a1, v37);
      }
    }
    if ( *(_DWORD *)(v25 + 248) != 128 || (*(_DWORD *)(*(_QWORD *)(v25 + 176) + 4LL) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v52 = 1222297;
        goto LABEL_179;
      }
    }
    else
    {
      v38 = v74;
      if ( (*(_DWORD *)(v62 + 176) & 1) != 0 && (v74->Flags & 0x40) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v39 = *(_QWORD *)(v9 + 248);
          v40 = *(unsigned __int16 *)(v39 + 6);
          if ( v40 > 0x40 || (v40 & 1) != 0 )
          {
            v41 = 0;
            LODWORD(v75) = 0;
          }
          else
          {
            v41 = *(_WORD *)(v39 + 6);
            LODWORD(v75) = v41;
          }
          *(_QWORD *)&v65 = v41;
          *((_QWORD *)&v65 + 1) = v39 + 32;
          v68 = v65;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v62 + 8), &fsctrl_c42655, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_118;
        }
        v36 = 1222317;
        goto LABEL_117;
      }
      if ( (*(_DWORD *)(v25 + 192) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v25, 0LL);
      }
      if ( *(_QWORD *)(v25 + 40) != *(_QWORD *)(v25 + 32)
        || (v42 = *(FILE_LOCK **)(v25 + 568)) != 0LL && FsRtlAreThereCurrentOrInProgressFileLocks(v42)
        || *(_QWORD *)(v25 + 512)
        || FsRtlCurrentOplock((POPLOCK)(v25 + 88))
        || (*(_WORD *)(v25 + 444) & 0xC0FF) != 0
        || (*(_DWORD *)(v9 + 4504) & 0x70) != 0 && (*(_DWORD *)(v25 + 496) & 0x80u) != 0 && *(_QWORD *)(v62 + 120) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A6CBu);
        }
        v59 = -1073741637;
        goto LABEL_181;
      }
      v44 = *(_QWORD *)(v25 + 32);
      if ( *(_QWORD *)&v15->Type < v44 )
      {
        v45 = v75;
        if ( v75 <= v44 && (__int64)v15->MdlAddress <= v44 )
        {
          Length = v38[-1].Parameters.Read.Length;
          if ( Length == -1 )
          {
            v38[-1].Parameters.Read.Length = 0;
            Length = 0;
          }
          v47 = Length + 1;
          v38[-1].Parameters.Read.Length = v47;
          if ( v47 <= 0xA )
          {
            if ( (*(_DWORD *)(v25 + 192) & 8) != 0 )
            {
              memset(v70, 0, 0x58uLL);
              if ( !NtfsLookupInFileRecord(
                      (_LIST_ENTRY *)a1,
                      *(_QWORD *)(v25 + 176),
                      (int *)(*(_QWORD *)(v25 + 176) + 8LL),
                      *(unsigned int *)(v25 + 248),
                      (PCUNICODE_STRING)(v25 + 256),
                      0LL,
                      0,
                      0LL,
                      0,
                      (unsigned __int64)v70)
                && (*(_DWORD *)(v25 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  0xA90012A6FALL,
                  v48,
                  (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL),
                  *(_QWORD *)(v25 + 176),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A6FALL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A6FAu);
                }
                NtfsRaiseStatusInternal(
                  a1,
                  0xC0000102,
                  (__int64 *)(*(_QWORD *)(v61 + 176) + 8LL),
                  *(_QWORD *)(v61 + 176),
                  1222394LL);
              }
              NtfsConvertToNonresident(a1, *(_QWORD *)(v25 + 176), *(__int64 *)v70, 1, v70);
              NtfsCleanupAttributeContext(v49, v70);
            }
            v50 = (unsigned __int64)v15->MdlAddress;
            if ( *(_QWORD *)&v15->Type < v50 )
            {
              v50 = *(_QWORD *)&v15->Type;
            }
            v59 = NtfsCacheCoherencyFlush(a1, v43, v25, v50, *(_QWORD *)(v25 + 32) - v50, 1, 0);
            if ( v59 >= 0 )
            {
              v51 = *(unsigned int *)(v9 + 480);
              NtfsMoveAllocationRange(
                (_LIST_ENTRY *)a1,
                v25,
                (v51 + *(_QWORD *)&v15->Type) >> *(_BYTE *)(v9 + 488),
                ((__int64)v15->MdlAddress + v51) >> *(_BYTE *)(v9 + 488),
                ((v51 + v45) >> *(_BYTE *)(v9 + 488)) - ((v51 + *(_QWORD *)&v15->Type) >> *(_BYTE *)(v9 + 488)));
              NtfsCommitCurrentTransaction(a1);
              v6 = 2LL;
LABEL_183:
              if ( v57 )
              {
                if ( a1 && *(_DWORD *)(a1 + 24) )
                {
                  v53 = 0;
                  v54 = (_QWORD *)(a1 + 40);
                  while ( *v54 && *v54 != v62 )
                  {
                    ++v53;
                    ++v54;
                    if ( v53 >= 2 )
                    {
                      goto LABEL_199;
                    }
                  }
                  *(_QWORD *)(a1 + 8LL * v53 + 40) = v62;
                }
                else
                {
                  v55 = v62;
                  if ( *(_WORD *)v62 != 1794 )
                  {
                    v55 = *(_QWORD *)(v62 + 176);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
                  if ( a1 )
                  {
                    v56 = (_QWORD *)(a1 + 40);
                    do
                    {
                      if ( *v56 == v62 )
                      {
                        *v56 = 0LL;
                      }
                      ++v56;
                      --v6;
                    }
                    while ( v6 );
                  }
                }
              }
LABEL_199:
              if ( v58 )
              {
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v25 + 176), 0);
              }
              NtfsReleaseVcb(a1, v9);
              v10 = v59;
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
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v59, 0x12A73Du);
              }
              NtfsExtendedCompleteRequestInternal(a1, Irp, v59, Irp != 0LL, v59 >= 0);
              return v10;
            }
            if ( NtfsStatusDebugFlags
              && (unsigned int)v59 < 0xFFFFFFED
              && v59 != -1073741802
              && (unsigned int)(v59 + 2147483643) > 1
              && v59 != -1073741807
              && v59 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v59, 0x12A713u);
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A6EAu);
            }
            v59 = -1073741740;
          }
          goto LABEL_181;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        v52 = 1222360;
LABEL_179:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v52);
      }
    }
    v59 = -1073741811;
    goto LABEL_181;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12A5ECu);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741637, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A5EDu);
  }
  return 3221225659LL;
}
