/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000AE48 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180017E28 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CD89A (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000AE14 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     GetApplicationUserModelId @ 0x1800194A0 (GetApplicationUserModelId.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001A548 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001A5AC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001A624 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001A65C (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001BAA8 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x18001BAE8 (-CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001BB14 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18001BB64 (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x18011F3CC (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F5EC (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F7A0 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x18011F820 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011FB24 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18011FCDC (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        __int64 a1,
        unsigned int *a2,
        ARI::DependencyMiniRepository *a3,
        char a4)
{
  unsigned int v8; // ebp
  int v9; // r8d
  unsigned int v10; // eax
  __int64 v11; // rax
  void *v12; // rdx
  ARI *v13; // rcx
  ARI *v14; // rbp
  ARI::DependencyMiniRepository::_TOC *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rax
  void *v19; // rdx
  ARI *v20; // rcx
  ARI *v21; // rbp
  ARI::DependencyMiniRepository::_TOC *v22; // rcx
  unsigned int v23; // eax
  const unsigned __int16 *v24; // rdx
  unsigned __int128 v25; // rax
  unsigned __int64 v26; // kr00_8
  PVOID Heap; // rbp
  PVOID v28; // rax
  unsigned int *v29; // rcx
  unsigned int v30; // r12d
  unsigned int *v31; // r15
  unsigned int v32; // eax
  __int64 v33; // r10
  __int64 v34; // r11
  unsigned int v35; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v36; // r10
  int v37; // r10d
  unsigned int v38; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v39; // r10
  __int64 v40; // r10
  __int64 v41; // r11
  ARI::DependencyMiniRepository::_TOC *v42; // rcx
  unsigned int v43; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v44; // r10
  __int64 v45; // r10
  _DWORD *v46; // r10
  unsigned int AccessibleBytesForEntry; // eax
  __int64 v48; // r10
  unsigned int v49; // r11d
  unsigned int v50; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v51; // r10
  int v52; // r10d
  unsigned int v54; // eax
  LONG v55; // eax
  __int64 v56; // rax
  __int64 v57; // r14
  unsigned int v58; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v59; // r10
  unsigned int v60; // r11d
  ARI::DependencyMiniRepository::_TOC *v61; // rcx
  unsigned int v62; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v63; // r10
  int v64; // r9d
  unsigned __int16 *v65; // [rsp+20h] [rbp-178h]
  unsigned int v66; // [rsp+20h] [rbp-178h]
  unsigned int v67; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v68; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v69; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v70; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v71; // [rsp+30h] [rbp-168h]
  unsigned __int16 *v72; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  unsigned int v74; // [rsp+3Ch] [rbp-15Ch]
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  if ( a2 == *(unsigned int **)(a1 + 48) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free((ARI **)a1, a2);
  v8 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, a2[2]);
  if ( (v8 & 0x80000000) != 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)v8,
      v9,
      0LL,
      0x38495241u,
      *(unsigned __int16 **)(a1 + 48),
      v71);
    return v8;
  }
  *(_DWORD *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 56) = a2 + 4;
  v10 = ARI::DependencyMiniRepository::_TOC::CountEntries((ARI::DependencyMiniRepository::_TOC *)(a2 + 4), 0x50534552u);
  v74 = v10;
  if ( v10 )
  {
    v11 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v10);
    v13 = *(ARI **)(a1 + 128);
    v14 = (ARI *)v11;
    if ( v13 != (ARI *)v11 )
    {
      ARI::Free(v13, v12);
      v13 = v14;
      *(_QWORD *)(a1 + 128) = v14;
    }
    if ( !v13 )
      return 2147942414LL;
  }
  v15 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 56);
  *(_DWORD *)(a1 + 136) = 0;
  v16 = ARI::DependencyMiniRepository::_TOC::CountEntries(v15, 0x41534552u);
  v17 = v16;
  LODWORD(v72) = v16;
  if ( v16 )
  {
    v18 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v16);
    v20 = *(ARI **)(a1 + 144);
    v21 = (ARI *)v18;
    if ( v20 != (ARI *)v18 )
    {
      ARI::Free(v20, v19);
      v20 = v21;
      *(_QWORD *)(a1 + 144) = v21;
    }
    if ( !v20 )
      return 2147942414LL;
  }
  v22 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 56);
  *(_DWORD *)(a1 + 160) = 0;
  v23 = ARI::DependencyMiniRepository::_TOC::CountEntries(v22, 0x424F4C47u);
  v24 = (const unsigned __int16 *)v23;
  HIDWORD(v72) = v23;
  if ( !v23 )
    goto LABEL_18;
  v26 = v23;
  v25 = v23 * (unsigned __int128)8uLL;
  if ( is_mul_ok(v26, 8uLL) )
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v25), v25);
  else
    Heap = 0LL;
  v28 = *(PVOID *)(a1 + 168);
  if ( v28 != Heap )
  {
    ARI::Free(*(ARI **)(a1 + 168), *((void **)&v25 + 1));
    v28 = Heap;
    *(_QWORD *)(a1 + 168) = Heap;
  }
  if ( !v28 )
    return 2147942414LL;
  v24 = (const unsigned __int16 *)HIDWORD(v72);
LABEL_18:
  v29 = *(unsigned int **)(a1 + 56);
  v30 = 0;
  v31 = v29 + 3;
  if ( !v29[2] )
  {
LABEL_64:
    *(_QWORD *)(a1 + 48) = a2;
    *(_BYTE *)a1 = a4 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    v32 = *v31;
    if ( *v31 > 0x504D4B50 )
      break;
    switch ( v32 )
    {
      case 0x504D4B50u:
        if ( !*(_QWORD *)(a1 + 112) )
        {
          *(_QWORD *)(a1 + 112) = (char *)a2 + v31[1];
          AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                      (ARI::DependencyMiniRepository::_TOC *)v29,
                                      v30,
                                      a2[2]);
          if ( AccessibleBytesForEntry < 0x10
            || *(_DWORD *)v48 != v49
            || *(_DWORD *)(v48 + 4) > AccessibleBytesForEntry
            || (*(_BYTE *)(v48 + 4) & 3) != 0
            || (unsigned int)(*(_DWORD *)(v48 + 12) - 1) > 0x280 )
          {
            v70 = (unsigned __int16 *)a2;
            v67 = v49;
            goto LABEL_116;
          }
          goto LABEL_29;
        }
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 112) - (_DWORD)a2),
          0x504D4B50u,
          (unsigned __int16 *)a2,
          v72);
        return 15701LL;
      case 0x384E484Au:
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
               (ARI::DependencyMiniRepository::_TOC *)v29,
               v30,
               a2[2]) != 8
          || *v46 != 944654410 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x80073D55LL,
            a2[2],
            (unsigned int)((_DWORD)v46 - (_DWORD)a2),
            0x384E484Au,
            (unsigned __int16 *)a2,
            v72);
          return 2147958101LL;
        }
        goto LABEL_29;
      case 0x544C054u:
LABEL_56:
        if ( *(_QWORD *)(a1 + 152) )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v24,
            a2[2],
            (unsigned int)(*(_DWORD *)(a1 + 152) - (_DWORD)a2),
            0x544C5054u,
            (unsigned __int16 *)a2,
            v72);
          return 2147958101LL;
        }
        *(_QWORD *)(a1 + 152) = (char *)a2 + v31[1];
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
               (ARI::DependencyMiniRepository::_TOC *)v29,
               v30,
               a2[2]) < 0x20
          || *(_DWORD *)v48 != 1414287444 && *(_DWORD *)v48 != 88391764
          || *(_QWORD *)(v48 + 16) > *(_QWORD *)(v48 + 24) )
        {
          v70 = (unsigned __int16 *)a2;
          v67 = 1414287444;
          goto LABEL_116;
        }
        goto LABEL_29;
      case 0x41534552u:
        if ( *(_DWORD *)(a1 + 136) == v17 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v31[1],
            0x41534552u,
            (unsigned __int16 *)a2,
            v72);
          return 15701LL;
        }
        v38 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v29,
                v30,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v39, v38);
        if ( (v8 & 0x80000000) == 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v41) = v40;
          ++*(_DWORD *)(a1 + 136);
          goto LABEL_29;
        }
        v69 = (unsigned __int16 *)a2;
        v66 = 1347634514;
        goto LABEL_90;
      case 0x424F4C47u:
        if ( *(_DWORD *)(a1 + 160) != (_DWORD)v24 )
        {
          if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                 (ARI::DependencyMiniRepository::_TOC *)v29,
                 v30,
                 a2[2]) < 0x14
            || (*(_DWORD *)(v33 + 8) & 0xFFFFFFFC) != 0 )
          {
            v64 = *(_DWORD *)(a1 + 168);
            v70 = (unsigned __int16 *)a2;
            v67 = 1112493127;
            goto LABEL_117;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8 * v34) = v33;
          ++*(_DWORD *)(a1 + 160);
          goto LABEL_29;
        }
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x3D55,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 168) - (_DWORD)a2),
          0x424F4C47u,
          (unsigned __int16 *)a2,
          v72);
        return 15701LL;
      case 0x47504544u:
        if ( !*(_QWORD *)(a1 + 96) )
        {
          v42 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 56);
          *(_QWORD *)(a1 + 96) = (char *)a2 + v31[1];
          v43 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v42, v30, a2[2]);
          v8 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v44, v43);
          if ( (v8 & 0x80000000) == 0 )
          {
            *(_QWORD *)(a1 + 88) = v45 + 24;
            goto LABEL_29;
          }
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(v45 - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v72);
          return v8;
        }
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 96) - (_DWORD)a2),
          0x47504544u,
          (unsigned __int16 *)a2,
          v72);
        return 15701LL;
    }
    if ( v32 != 1279542354 )
    {
LABEL_122:
      ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(a3, v24, a2[2], v31[1], v32, (unsigned __int16 *)a2, v72);
      return 2147958101LL;
    }
    if ( *(_QWORD *)(a1 + 72) )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        v24,
        a2[2],
        (unsigned int)(*(_DWORD *)(a1 + 72) - (_DWORD)a2),
        0x4C444452u,
        (unsigned __int16 *)a2,
        v72);
      return 2147958101LL;
    }
    v61 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 56);
    *(_QWORD *)(a1 + 72) = (char *)a2 + v31[1];
    v62 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v61, v30, a2[2]);
    v8 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v63, v62);
    if ( (v8 & 0x80000000) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        (unsigned int)(*(_DWORD *)(a1 + 72) - (_DWORD)a2),
        0x4C444452u,
        (unsigned __int16 *)a2,
        v72);
      return v8;
    }
LABEL_29:
    v29 = *(unsigned int **)(a1 + 56);
    ++v30;
    v31 += 2;
    if ( v30 >= v29[2] )
      goto LABEL_64;
    v24 = (const unsigned __int16 *)HIDWORD(v72);
  }
  switch ( v32 )
  {
    case 0x50534552u:
      if ( *(_DWORD *)(a1 + 124) == v74 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x3D55,
          a2[2],
          v31[1],
          0x50534552u,
          (unsigned __int16 *)a2,
          v72);
        return 15701LL;
      }
      v58 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)v29,
              v30,
              a2[2]);
      v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v59, v58);
      if ( (v8 & 0x80000000) == 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 124))++) = v40;
        goto LABEL_29;
      }
      v69 = (unsigned __int16 *)a2;
      v66 = v60;
LABEL_90:
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        (unsigned int)(v40 - (_DWORD)a2),
        v66,
        v69,
        v72);
      return v8;
    case 0x50544C41u:
      if ( *(_QWORD *)(a1 + 64) )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 64) - (_DWORD)a2),
          0x50544C41u,
          (unsigned __int16 *)a2,
          v72);
        return 2147958101LL;
      }
      *(_QWORD *)(a1 + 64) = (char *)a2 + v31[1];
      v50 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)v29,
              v30,
              a2[2]);
      v8 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v51, v50);
      if ( (v8 & 0x80000000) != 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)v8,
          a2[2],
          (unsigned int)(v52 - (_DWORD)a2),
          0x50544C41u,
          (unsigned __int16 *)a2,
          v72);
        return v8;
      }
      goto LABEL_29;
    case 0x544C5054u:
      goto LABEL_56;
  }
  if ( v32 != 1397772353 )
  {
    if ( v32 != 1430472019 )
      goto LABEL_122;
    if ( *(_QWORD *)(a1 + 80) )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        v24,
        a2[2],
        (unsigned int)(*(_DWORD *)(a1 + 80) - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v72);
      return 2147958101LL;
    }
    *(_QWORD *)(a1 + 80) = (char *)a2 + v31[1];
    v35 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)v29,
            v30,
            a2[2]);
    v8 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v36, v35);
    if ( (v8 & 0x80000000) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        (unsigned int)(v37 - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v72);
      return v8;
    }
    goto LABEL_29;
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
      a3,
      v24,
      a2[2],
      (unsigned int)(*(_DWORD *)(a1 + 104) - (_DWORD)a2),
      0x53505041u,
      (unsigned __int16 *)a2,
      v72);
    return 2147958101LL;
  }
  *(_QWORD *)(a1 + 104) = (char *)a2 + v31[1];
  v54 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
          (ARI::DependencyMiniRepository::_TOC *)v29,
          v30,
          a2[2]);
  if ( v54 >= 0x10
    && *(_DWORD *)v48 == 1397772353
    && *(_DWORD *)(v48 + 4) <= v54
    && (*(_BYTE *)(v48 + 4) & 3) == 0
    && (unsigned int)(*(_DWORD *)(v48 + 12) - 1) <= 0x63 )
  {
    *(_DWORD *)(a1 + 120) = -1;
    if ( (a4 & 2) == 0 )
      goto LABEL_29;
    applicationUserModelIdLength = 130;
    v55 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
    v8 = v55;
    if ( v55 )
    {
      if ( (a4 & 4) == 0 )
        goto LABEL_29;
      if ( v55 > 0 )
        v8 = (unsigned __int16)v55 | 0x80070000;
      ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
        (struct _EVENT_DATA_DESCRIPTOR *)a3,
        (const unsigned __int16 *)v8,
        a2[2],
        (unsigned __int64)a2,
        v65);
      return v8;
    }
    v56 = *(_QWORD *)(a1 + 104);
    v57 = v56 + 16;
    if ( *(_DWORD *)(v56 + 12) )
    {
      while ( _wcsicmp((const wchar_t *)(v57 + 36), applicationUserModelId) )
      {
        ++v8;
        v57 += *(_DWORD *)v57 + ((*(_DWORD *)v57 & 3) != 0 ? 4 - (*(_DWORD *)v57 & 3u) : 0);
        if ( v8 >= *(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) )
          goto LABEL_77;
      }
      *(_DWORD *)(a1 + 120) = v8;
    }
LABEL_77:
    if ( *(_DWORD *)(a1 + 120) == -1 && (a4 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        (struct _EVENT_DATA_DESCRIPTOR *)a3,
        (const unsigned __int16 *)0x80070490LL,
        a2[2],
        (unsigned __int64)applicationUserModelId,
        (const unsigned __int16 *)a2,
        v68);
      return 2147943568LL;
    }
    v17 = (unsigned int)v72;
    goto LABEL_29;
  }
  v70 = (unsigned __int16 *)a2;
  v67 = 1397772353;
LABEL_116:
  v64 = v48;
LABEL_117:
  ARI::DependencyMiniRepository::LogDMRCorrupt(
    a3,
    (const unsigned __int16 *)0x80073D55LL,
    a2[2],
    (unsigned int)(v64 - (_DWORD)a2),
    v67,
    v70,
    v72);
  return 2147958101LL;
}
