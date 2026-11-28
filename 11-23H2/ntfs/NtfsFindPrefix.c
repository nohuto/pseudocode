/*
 * XREFs of NtfsFindPrefix @ 0x1C00F07F0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C000DBB0 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000DCA8 (NtfsReleaseScbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C000E8A0 (NtfsFindExistingLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     FsLibLookupElementGenericTableAvl @ 0x1C003EA20 (FsLibLookupElementGenericTableAvl.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00F1590 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00F15E0 (NtfsLookupOpenReparseEcp.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     TxfGetTransFileInfo @ 0x1C02798A0 (TxfGetTransFileInfo.c)
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  _WORD *Scb; // rdi
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // r14d
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  unsigned int CurrentFileInfo; // eax
  bool v18; // cl
  bool v19; // al
  __int64 v20; // rcx
  int v21; // edx
  bool v22; // al
  _QWORD *v24; // r12
  _UNICODE_STRING *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rbx
  __int64 v31; // rax
  int v32; // r14d
  __int64 v33; // r15
  __int64 v34; // r12
  __int64 v35; // rcx
  bool v36; // r12
  __int64 v37; // r14
  __int64 v38; // rcx
  int v39; // ebx
  int v40; // edi
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  unsigned int v44; // eax
  bool v45; // cl
  bool v46; // al
  __int64 v47; // rcx
  int v48; // edx
  _QWORD *v49; // rbx
  int v50; // r14d
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rax
  _QWORD *v54; // rcx
  _QWORD *v56; // rax
  struct _WORK_QUEUE_ITEM *v57; // rbx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  char v61; // [rsp+40h] [rbp-128h]
  _QWORD *ExistingLcb; // [rsp+48h] [rbp-120h]
  _QWORD *v63; // [rsp+50h] [rbp-118h]
  int v64; // [rsp+58h] [rbp-110h] BYREF
  int v65; // [rsp+5Ch] [rbp-10Ch] BYREF
  int v66; // [rsp+60h] [rbp-108h]
  UNICODE_STRING *v67; // [rsp+68h] [rbp-100h]
  _UNICODE_STRING RemainingName; // [rsp+70h] [rbp-F8h] BYREF
  _UNICODE_STRING FirstName; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v70; // [rsp+90h] [rbp-D8h]
  char v71[4]; // [rsp+98h] [rbp-D0h] BYREF
  char v72[4]; // [rsp+9Ch] [rbp-CCh] BYREF
  _QWORD *v73; // [rsp+A0h] [rbp-C8h]
  __int64 v74; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+B0h] [rbp-B8h]
  UNICODE_STRING Path; // [rsp+C0h] [rbp-A8h] BYREF
  UNICODE_STRING v77; // [rsp+D0h] [rbp-98h] BYREF
  _UNICODE_STRING v78; // [rsp+E0h] [rbp-88h] BYREF
  _UNICODE_STRING v79; // [rsp+F0h] [rbp-78h]
  _BYTE v80[32]; // [rsp+100h] [rbp-68h] BYREF

  v73 = a4;
  Scb = (_WORD *)a2;
  v67 = a6;
  FirstName = 0LL;
  RemainingName = 0LL;
  v79 = 0LL;
  memset(v80, 0, sizeof(v80));
  *a6 = *a5;
  if ( !a6->Length || *(_DWORD *)(a2 + 248) != 160 || *a6->Buffer == 58 )
    return 0LL;
  v9 = *(_QWORD *)(a3 + 184);
  v10 = *(_QWORD *)(a3 + 96);
  v64 = 0;
  v11 = *(_QWORD *)(v10 + 320);
  if ( !v11 )
    goto LABEL_15;
  v12 = 1;
  v13 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v11 + 136)) )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 320) + 136LL), 1u);
    v13 = 1;
  }
  v14 = *(_QWORD *)(v10 + 320);
  if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
  {
    v15 = *(_QWORD *)(v14 + 24);
    if ( v15 )
    {
      if ( v9 != *(_QWORD *)(v15 + 232) )
        v12 = 0;
    }
  }
  if ( v13 == 1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
  if ( v12 )
  {
LABEL_15:
    v16 = *(_DWORD *)(v10 + 176);
    v64 = v16;
  }
  else
  {
    TxfGetTransFileInfo(v10, &v64, v71);
    LOWORD(v16) = v64;
  }
  if ( (v16 & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1, *(_QWORD *)(a3 + 184));
    NtfsLookupOpenReparseEcp(a1, a3, CurrentFileInfo, 0LL);
    v18 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
       && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
    v19 = !v67->Length || *v67->Buffer == 58;
    if ( !v18 )
    {
      v20 = *(_QWORD *)(a3 + 216);
      if ( v19 )
      {
        v21 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
        if ( !v20 )
        {
          v22 = v21 == 0;
          goto LABEL_36;
        }
        if ( (!v21 || (*(_DWORD *)(v20 + 20) & 0x40) != 0) && (*(_DWORD *)(v20 + 20) & 0x20) != 0 )
          return 0LL;
      }
      else if ( !v20 || (*(_DWORD *)(v20 + 20) & 0x10) != 0 )
      {
        return 0LL;
      }
    }
  }
  v22 = 0;
LABEL_36:
  if ( !v22 )
  {
    v24 = 0LL;
    while ( 1 )
    {
      v25 = v67;
      Path = *v67;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length )
      {
        if ( *RemainingName.Buffer == 92 )
          break;
      }
      v26 = *(_QWORD *)(a3 + 232);
      if ( v26
        && *(_WORD *)v26 >= 8u
        && (*(_DWORD *)(v26 + 4) & 0x10) != 0
        && (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004BA, 0x1B0192u);
        NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1769874LL);
      }
      ExAcquirePushLockSharedEx(*((_QWORD *)Scb + 22) + 336LL, 0LL);
      v79 = FirstName;
      v27 = *(unsigned int *)(a3 + 156);
      if ( (v27 & 0x20) != 0
        && ((v28 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v28 >= 8u && (*(_DWORD *)(v28 + 4) & 8) != 0
         || (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) == 0) )
      {
        if ( (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v27) = v27 | 0x1000;
          *(_DWORD *)(a3 + 156) = v27;
        }
        v29 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 340), v27, (__int64)v80, &v74);
      }
      else
      {
        LODWORD(v27) = v27 | 0x1000;
        *(_DWORD *)(a3 + 156) = v27;
        v29 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 340), v27, (__int64)v80);
      }
      if ( !v29 )
      {
        ExReleasePushLockEx(*((_QWORD *)Scb + 22) + 336LL, 0LL);
        return v24;
      }
      while ( 1 )
      {
        v30 = (_QWORD *)(v29 - 88);
        ExistingLcb = (_QWORD *)(v29 - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0
          && ((v31 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v31 >= 8u && (*(_DWORD *)(v31 + 4) & 8) != 0
           || (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) == 0) )
        {
          memmove(FirstName.Buffer, (const void *)v30[10], FirstName.Length);
        }
        *v25 = RemainingName;
        v78 = FirstName;
        if ( v24 && (*(_BYTE *)(v24[24] + 65LL) & 3) == 2 )
          *(_DWORD *)(a3 + 156) |= 1u;
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v32 = 16;
          v66 = 16;
        }
        else
        {
          v32 = 0;
          v66 = 0;
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v33 = v30[6];
        v70 = v33;
        v34 = *((_QWORD *)Scb + 22);
        v75 = v34;
        v61 = *(_BYTE *)(v30[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v33, 0LL, v32 | 2u) )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 22) + 336LL, 0LL);
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v33 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v34 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          ExReleasePushLockEx(*((_QWORD *)Scb + 22) + 336LL, 0LL);
          if ( *(_QWORD *)(v33 + 112) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
          NtfsAcquireFcbWithPaging(a1, v33, 0LL, v32);
          *(_QWORD *)(a3 + 96) = v33;
          ExistingLcb = NtfsFindExistingLcb(v35, v34, v33, (const void **)&FirstName, v61, 0);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v34 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          v30 = ExistingLcb;
          if ( !ExistingLcb )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770081LL);
        }
        v63 = v30;
        *v73 = v30;
        *(_QWORD *)(a3 + 96) = v33;
        if ( (*(_DWORD *)(v33 + 4) & 8) == 0 || (*(_DWORD *)(v33 + 176) & 0x10000000) == 0 || !v67->Length )
          return v30;
        v36 = 0;
        v37 = *(_QWORD *)(a3 + 184);
        v65 = 0;
        v38 = *(_QWORD *)(v33 + 320);
        if ( !v38 )
          goto LABEL_90;
        v39 = 1;
        v40 = 0;
        if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v38 + 136)) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v33 + 320) + 136LL), 1u);
          v40 = 1;
        }
        v41 = *(_QWORD *)(v33 + 320);
        if ( (*(_DWORD *)(v41 + 4) & 1) != 0 )
        {
          v42 = *(_QWORD *)(v41 + 24);
          if ( v42 )
          {
            if ( v37 != *(_QWORD *)(v42 + 232) )
              v39 = 0;
          }
        }
        if ( v40 == 1 )
          ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
        if ( v39 )
        {
LABEL_90:
          v43 = *(_DWORD *)(v33 + 176);
          v65 = v43;
        }
        else
        {
          TxfGetTransFileInfo(v33, &v65, v72);
          LOWORD(v43) = v65;
        }
        if ( (v43 & 0x400) != 0 )
        {
          v44 = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1, *(_QWORD *)(a3 + 184));
          NtfsLookupOpenReparseEcp(a1, a3, v44, 0LL);
          v45 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
             && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
          v46 = !v67->Length || *v67->Buffer == 58;
          if ( !v45 )
          {
            v47 = *(_QWORD *)(a3 + 216);
            if ( v46 )
            {
              v48 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
              if ( v47 )
              {
                if ( (!v48 || (*(_DWORD *)(v47 + 20) & 0x40) != 0) && (*(_DWORD *)(v47 + 20) & 0x20) != 0 )
                  return ExistingLcb;
              }
              else
              {
                v36 = v48 == 0;
              }
            }
            else if ( !v47 || (*(_DWORD *)(v47 + 20) & 0x10) != 0 )
            {
              return ExistingLcb;
            }
          }
        }
        if ( v36 )
          return ExistingLcb;
        v49 = ExistingLcb;
        Scb = (_WORD *)ExistingLcb[17];
        v50 = v66;
        if ( !Scb )
          Scb = (_WORD *)NtfsCreateScb(a1, v33, 160, (unsigned int)&NtfsFileNameIndex, v66 != 0, 0LL, 0LL);
        if ( !Scb )
        {
          v24 = v63;
          goto LABEL_139;
        }
        v51 = *(_QWORD *)(a3 + 232);
        if ( v51
          && *(_WORD *)v51 >= 8u
          && (*(_DWORD *)(v51 + 4) & 0x10) != 0
          && (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00004BA, 0x1B02BBu);
          NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1770171LL);
        }
        if ( !Scb[320] )
          goto LABEL_134;
        v77 = *v67;
        FsRtlDissectName(&v77, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442B04u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000033, 0x1B02D9u);
          NtfsRaiseStatusInternal(a1, -1073741773, 0, 0, 1770201LL);
        }
        ExAcquirePushLockSharedEx(*((_QWORD *)Scb + 22) + 336LL, 0LL);
        v49 = 0LL;
        ExistingLcb = 0LL;
        v79 = FirstName;
        v52 = *(unsigned int *)(a3 + 156);
        if ( (v52 & 0x20) != 0
          && ((v53 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v53 >= 8u && (*(_DWORD *)(v53 + 4) & 8) != 0
           || (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) == 0) )
        {
          if ( (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) != 0 )
          {
            LODWORD(v52) = v52 | 0x1000;
            *(_DWORD *)(a3 + 156) = v52;
          }
          v29 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 340), v52, (__int64)v80, &v74);
        }
        else
        {
          LODWORD(v52) = v52 | 0x1000;
          *(_DWORD *)(a3 + 156) = v52;
          v29 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 340), v52, (__int64)v80);
        }
        if ( !v29 )
          break;
        v24 = v63;
        v25 = v67;
      }
      ExReleasePushLockEx(*((_QWORD *)Scb + 22) + 336LL, 0LL);
LABEL_134:
      v24 = v63;
      if ( v49 && (Scb[320] || !*(_WORD *)(v63[3] + 640LL)) )
        continue;
LABEL_139:
      if ( v50 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(v33 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        if ( Scb )
          _InterlockedIncrement((volatile signed __int32 *)Scb + 51);
        NtfsReleaseFcbWithPaging(a1, v33);
        NtfsAcquireFcbWithPaging(a1, v33, 0LL, 0);
        if ( Scb && _InterlockedDecrement((volatile signed __int32 *)Scb + 51) == 1 )
        {
          v54 = Scb + 312;
          if ( *Scb == 1797 && *v54 )
          {
            v56 = (_QWORD *)*v54;
            *v54 = 0LL;
            v57 = (struct _WORK_QUEUE_ITEM *)(v56 + 1);
            v56[3] = NtfsClosePosixMappedFileHandleWorker;
            v56[4] = v56;
            v56[1] = 0LL;
            DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", Scb);
            ExQueueWorkItem(v57, DelayedWorkQueue);
          }
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        *(_DWORD *)(a3 + 156) &= ~0x400u;
        v24 = NtfsFindExistingLcb(v58, v75, v33, (const void **)&v78, v61, 0);
        if ( !v24 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770351LL);
        v49 = ExistingLcb;
      }
      if ( Scb )
      {
        NtfsSnapshotScb(a1, (__int64)Scb);
      }
      else
      {
        Scb = (_WORD *)NtfsCreateScb(a1, v33, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        if ( Scb )
        {
          v59 = *(_QWORD *)(a3 + 232);
          if ( v59 )
          {
            if ( *(_WORD *)v59 >= 8u
              && (*(_DWORD *)(v59 + 4) & 0x10) != 0
              && (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00004BA, 0x1B038Cu);
              NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1770380LL);
            }
          }
        }
      }
      if ( !Scb[320] )
      {
        v60 = v24[3];
        if ( *(_WORD *)(v60 + 640) )
        {
          NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v60 + 176), 0LL, 0);
          NtfsUpdateNormalizedName(a1, v24[3], (__int64)Scb, 0LL, 0);
          NtfsReleaseScbWithPaging(a1, v24[3]);
        }
      }
      if ( !v49 )
        return v24;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442B04u);
  }
  return 0LL;
}
