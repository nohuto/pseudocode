/*
 * XREFs of NtfsFindPrefix @ 0x1C00D3F60
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C0008EB0 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0008FB0 (NtfsReleaseScbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C00092E0 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     FsLibLookupElementGenericTableAvl @ 0x1C006D584 (FsLibLookupElementGenericTableAvl.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D2C0C (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00D3580 (NtfsLookupOpenReparseEcp.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     TxfGetTransFileInfo @ 0x1C026C1B8 (TxfGetTransFileInfo.c)
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  __int64 v7; // rbx
  __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // r15d
  int v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int CurrentFileInfo; // eax
  bool v18; // cl
  bool v19; // al
  __int64 v20; // rcx
  int v21; // edx
  bool v22; // al
  _QWORD *v24; // r13
  _UNICODE_STRING *v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // r15
  __int64 v31; // rax
  int v32; // r12d
  __int64 v33; // rsi
  __int64 v34; // r13
  __int64 v35; // rcx
  bool v36; // r13
  __int64 v37; // r12
  __int64 v38; // rcx
  int v39; // ebx
  int v40; // r15d
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  int v44; // eax
  bool v45; // cl
  bool v46; // al
  __int64 v47; // rcx
  int v48; // edx
  _QWORD *v49; // r15
  __int64 Scb; // rax
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  char v57; // [rsp+40h] [rbp-128h]
  _QWORD *ExistingLcb; // [rsp+48h] [rbp-120h]
  int v59; // [rsp+50h] [rbp-118h]
  _QWORD *v60; // [rsp+58h] [rbp-110h]
  int v61; // [rsp+60h] [rbp-108h] BYREF
  int v62; // [rsp+64h] [rbp-104h] BYREF
  UNICODE_STRING *v63; // [rsp+68h] [rbp-100h]
  _UNICODE_STRING RemainingName; // [rsp+70h] [rbp-F8h] BYREF
  _UNICODE_STRING FirstName; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v66; // [rsp+90h] [rbp-D8h]
  char v67[4]; // [rsp+98h] [rbp-D0h] BYREF
  char v68[4]; // [rsp+9Ch] [rbp-CCh] BYREF
  _QWORD *v69; // [rsp+A0h] [rbp-C8h]
  __int64 v70; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-B8h]
  UNICODE_STRING Path; // [rsp+C0h] [rbp-A8h] BYREF
  UNICODE_STRING v73; // [rsp+D0h] [rbp-98h] BYREF
  _UNICODE_STRING v74; // [rsp+E0h] [rbp-88h] BYREF
  _UNICODE_STRING v75; // [rsp+F0h] [rbp-78h]
  _BYTE v76[32]; // [rsp+100h] [rbp-68h] BYREF

  v69 = a4;
  v7 = a2;
  v63 = a6;
  FirstName = 0LL;
  RemainingName = 0LL;
  v75 = 0LL;
  memset(v76, 0, sizeof(v76));
  *a6 = *a5;
  if ( !a6->Length || *(_DWORD *)(a2 + 248) != 160 || *a6->Buffer == 58 )
    return 0LL;
  v9 = *(_QWORD *)(a3 + 184);
  v10 = *(_QWORD *)(a3 + 96);
  v61 = 0;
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
    v61 = v16;
  }
  else
  {
    TxfGetTransFileInfo(v10, &v61, v67);
    LOWORD(v16) = v61;
  }
  if ( (v16 & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1u, *(_QWORD *)(a3 + 184));
    NtfsLookupOpenReparseEcp(a1, a3, CurrentFileInfo, 0LL);
    v18 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
       && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
    v19 = !v63->Length || *v63->Buffer == 58;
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
      v25 = v63;
      Path = *v63;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length && *RemainingName.Buffer == 92 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442A9Bu);
        return 0LL;
      }
      v26 = *(_QWORD *)(a3 + 232);
      if ( v26
        && *(_WORD *)v26 >= 8u
        && (*(_DWORD *)(v26 + 4) & 0x10) != 0
        && (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004BA, 0x1B0192u);
        NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1769874LL);
      }
      ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 176) + 336LL, 0LL);
      v75 = FirstName;
      v27 = *(unsigned int *)(a3 + 156);
      if ( (v27 & 0x20) != 0
        && ((v28 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v28 >= 8u && (*(_DWORD *)(v28 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) == 0) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v27) = v27 | 0x1000;
          *(_DWORD *)(a3 + 156) = v27;
        }
        v29 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(v7 + 680, v27, (__int64)v76, &v70);
      }
      else
      {
        LODWORD(v27) = v27 | 0x1000;
        *(_DWORD *)(a3 + 156) = v27;
        v29 = FsLibLookupElementGenericTableAvl(v7 + 680, v27, (__int64)v76);
      }
      if ( !v29 )
      {
        ExReleasePushLockEx(*(_QWORD *)(v7 + 176) + 336LL, 0LL);
        return v24;
      }
      while ( 1 )
      {
        v30 = (_QWORD *)(v29 - 88);
        ExistingLcb = (_QWORD *)(v29 - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0
          && ((v31 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v31 >= 8u && (*(_DWORD *)(v31 + 4) & 8) != 0
           || (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) == 0) )
        {
          memmove(FirstName.Buffer, (const void *)v30[10], FirstName.Length);
        }
        *v25 = RemainingName;
        v74 = FirstName;
        if ( v24 && (*(_BYTE *)(v24[24] + 65LL) & 3) == 2 )
          *(_DWORD *)(a3 + 156) |= 1u;
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v32 = 16;
          v59 = 16;
        }
        else
        {
          v32 = 0;
          v59 = 0;
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v33 = v30[6];
        v66 = v33;
        v34 = *(_QWORD *)(v7 + 176);
        v71 = v34;
        v57 = *(_BYTE *)(v30[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v33, 0LL, v32 | 2u) )
        {
          ExReleasePushLockEx(*(_QWORD *)(v7 + 176) + 336LL, 0LL);
          NtfsReleaseScbWithPaging(a1, v7);
        }
        else
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v33 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v34 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          ExReleasePushLockEx(*(_QWORD *)(v7 + 176) + 336LL, 0LL);
          if ( *(_QWORD *)(v33 + 112) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, v7);
          NtfsAcquireFcbWithPaging(a1, v33, 0LL, v32);
          *(_QWORD *)(a3 + 96) = v33;
          ExistingLcb = NtfsFindExistingLcb(v35, v34, v33, (const void **)&FirstName, v57, 0);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v34 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
          v30 = ExistingLcb;
          if ( !ExistingLcb )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770081LL);
        }
        v60 = v30;
        *v69 = v30;
        *(_QWORD *)(a3 + 96) = v33;
        if ( (*(_DWORD *)(v33 + 4) & 8) == 0 || (*(_DWORD *)(v33 + 176) & 0x10000000) == 0 || !v63->Length )
          return v30;
        v36 = 0;
        v37 = *(_QWORD *)(a3 + 184);
        v62 = 0;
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
          v62 = v43;
        }
        else
        {
          TxfGetTransFileInfo(v33, &v62, v68);
          LOWORD(v43) = v62;
        }
        if ( (v43 & 0x400) != 0 )
        {
          v44 = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1u, *(_QWORD *)(a3 + 184));
          NtfsLookupOpenReparseEcp(a1, a3, v44, 0LL);
          v45 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
             && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
          v46 = !v63->Length || *v63->Buffer == 58;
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
        v7 = ExistingLcb[17];
        if ( !v7 )
        {
          if ( EnableFeatureServicing_HighContentionOnDirectory )
          {
            Scb = NtfsCreateScb(a1, v33, 160, (unsigned int)&NtfsFileNameIndex, v59 != 0, 0LL, 0LL);
LABEL_115:
            v7 = Scb;
            goto LABEL_118;
          }
          if ( !v59 )
          {
            Scb = NtfsCreateScb(a1, v33, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            goto LABEL_115;
          }
        }
LABEL_118:
        if ( !v7 )
        {
          v24 = v60;
          goto LABEL_143;
        }
        v51 = *(_QWORD *)(a3 + 232);
        if ( v51
          && *(_WORD *)v51 >= 8u
          && (*(_DWORD *)(v51 + 4) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00004BA, 0x1B02D3u);
          NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1770195LL);
        }
        if ( !*(_WORD *)(v7 + 640) )
          goto LABEL_138;
        v73 = *v63;
        FsRtlDissectName(&v73, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442A9Bu);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000033, 0x1B02F1u);
          NtfsRaiseStatusInternal(a1, -1073741773, 0, 0, 1770225LL);
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 176) + 336LL, 0LL);
        v49 = 0LL;
        ExistingLcb = 0LL;
        v75 = FirstName;
        v52 = *(unsigned int *)(a3 + 156);
        if ( (v52 & 0x20) != 0
          && ((v53 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v53 >= 8u && (*(_DWORD *)(v53 + 4) & 8) != 0
           || (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) == 0) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) != 0 )
          {
            LODWORD(v52) = v52 | 0x1000;
            *(_DWORD *)(a3 + 156) = v52;
          }
          v29 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(v7 + 680, v52, (__int64)v76, &v70);
        }
        else
        {
          LODWORD(v52) = v52 | 0x1000;
          *(_DWORD *)(a3 + 156) = v52;
          v29 = FsLibLookupElementGenericTableAvl(v7 + 680, v52, (__int64)v76);
        }
        if ( !v29 )
          break;
        v24 = v60;
        v25 = v63;
      }
      ExReleasePushLockEx(*(_QWORD *)(v7 + 176) + 336LL, 0LL);
LABEL_138:
      v24 = v60;
      if ( v49 && (*(_WORD *)(v7 + 640) || !*(_WORD *)(v60[3] + 640LL)) )
        continue;
LABEL_143:
      if ( v59 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(v33 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        if ( v7 )
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 204));
        NtfsReleaseFcbWithPaging(a1, v33);
        NtfsAcquireFcbWithPaging(a1, v33, 0LL, 0);
        if ( v7 )
          NtfsDecrementScbCloseCount((_WORD *)v7);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v33 + 96) + 656LL, 0LL);
        *(_DWORD *)(a3 + 156) &= ~0x400u;
        v24 = NtfsFindExistingLcb(v54, v71, v33, (const void **)&v74, v57, 0);
        if ( !v24 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770375LL);
        v49 = ExistingLcb;
      }
      if ( v7 )
      {
        NtfsSnapshotScb(a1, v7);
      }
      else
      {
        v7 = NtfsCreateScb(a1, v33, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        if ( v7 )
        {
          v55 = *(_QWORD *)(a3 + 232);
          if ( v55 )
          {
            if ( *(_WORD *)v55 >= 8u
              && (*(_DWORD *)(v55 + 4) & 0x10) != 0
              && (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 16LL) & 0x400) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00004BA, 0x1B03A4u);
              NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1770404LL);
            }
          }
        }
      }
      if ( !*(_WORD *)(v7 + 640) )
      {
        v56 = v24[3];
        if ( *(_WORD *)(v56 + 640) )
        {
          NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v56 + 176), 0LL, 0);
          NtfsUpdateNormalizedName(a1, 0);
          NtfsReleaseScbWithPaging(a1, v24[3]);
        }
      }
      if ( !v49 )
        return v24;
    }
  }
  return 0LL;
}
