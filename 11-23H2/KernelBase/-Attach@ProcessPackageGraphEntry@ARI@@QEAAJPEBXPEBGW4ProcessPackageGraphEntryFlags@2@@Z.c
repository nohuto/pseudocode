/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4
 * Callers:
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180014EE8 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18001B5F8 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800F5D14 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     GetApplicationUserModelId @ 0x18001B290 (GetApplicationUserModelId.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001D530 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001D594 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001D614 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001D664 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001D80C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001E108 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001E148 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x18001E1BC (-CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18001E1E8 (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x18014F414 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014F634 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014F7E8 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x18014F868 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014FB6C (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18014FD60 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        __int64 a1,
        int *a2,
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
  unsigned __int64 v24; // r8
  unsigned __int128 v25; // rax
  PVOID Heap; // rbp
  PVOID v27; // rax
  unsigned int *v28; // rcx
  unsigned int v29; // r15d
  unsigned int *v30; // rdx
  unsigned int *v31; // r12
  unsigned int v32; // eax
  __int64 v33; // r10
  __int64 v34; // r11
  unsigned int v35; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v36; // r10
  __int64 v37; // r10
  __int64 v38; // r11
  unsigned int v39; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v40; // r10
  int v41; // r10d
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
  unsigned __int16 *v65; // [rsp+20h] [rbp-188h]
  unsigned int v66; // [rsp+20h] [rbp-188h]
  unsigned int v67; // [rsp+20h] [rbp-188h]
  unsigned int v68; // [rsp+20h] [rbp-188h]
  unsigned __int16 *v69; // [rsp+28h] [rbp-180h]
  unsigned __int16 *v70; // [rsp+28h] [rbp-180h]
  unsigned __int16 *v71; // [rsp+28h] [rbp-180h]
  unsigned __int16 *v72; // [rsp+28h] [rbp-180h]
  void *v73; // [rsp+30h] [rbp-178h]
  void *v74; // [rsp+30h] [rbp-178h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-170h] BYREF
  unsigned int v76; // [rsp+3Ch] [rbp-16Ch]
  _DWORD *v77; // [rsp+40h] [rbp-168h]
  WCHAR applicationUserModelId[136]; // [rsp+50h] [rbp-158h] BYREF

  if ( a2 == *(int **)(a1 + 48) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free((ARI **)a1, a2);
  v8 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, (unsigned int)a2[2]);
  if ( (v8 & 0x80000000) != 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)v8,
      v9,
      0LL,
      0x38495241u,
      *(unsigned __int16 **)(a1 + 48),
      v73);
    return v8;
  }
  *(_DWORD *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 56) = a2 + 4;
  v10 = ARI::DependencyMiniRepository::_TOC::CountEntries((ARI::DependencyMiniRepository::_TOC *)(a2 + 4), 0x50534552u);
  v76 = v10;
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
  LODWORD(v74) = v16;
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
  v24 = v23;
  HIDWORD(v74) = v23;
  if ( !v23 )
    goto LABEL_18;
  v25 = v23 * (unsigned __int128)8uLL;
  if ( is_mul_ok(v24, 8uLL) )
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v25), 8 * v24);
  else
    Heap = 0LL;
  v27 = *(PVOID *)(a1 + 168);
  if ( v27 != Heap )
  {
    ARI::Free(*(ARI **)(a1 + 168), *((void **)&v25 + 1));
    v27 = Heap;
    *(_QWORD *)(a1 + 168) = Heap;
  }
  if ( !v27 )
    return 2147942414LL;
  LODWORD(v24) = HIDWORD(v74);
LABEL_18:
  v28 = *(unsigned int **)(a1 + 56);
  v29 = 0;
  v30 = v28 + 3;
  v77 = v28 + 3;
  if ( !v28[2] )
  {
LABEL_65:
    *(_QWORD *)(a1 + 48) = a2;
    *(_BYTE *)a1 = a4 & 1;
    return 0LL;
  }
  v31 = v28 + 4;
  while ( 1 )
  {
    v32 = *v30;
    if ( *v30 <= 0x504D4B50 )
    {
      switch ( v32 )
      {
        case 0x504D4B50u:
          if ( *(_QWORD *)(a1 + 112) )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              (const unsigned __int16 *)v30,
              a2[2],
              (unsigned int)(*(_DWORD *)(a1 + 112) - (_DWORD)a2),
              0x504D4B50u,
              (unsigned __int16 *)a2,
              v74);
            return 15701LL;
          }
          *(_QWORD *)(a1 + 112) = (char *)a2 + *v31;
          AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                      (ARI::DependencyMiniRepository::_TOC *)v28,
                                      v29,
                                      a2[2]);
          if ( AccessibleBytesForEntry < 0x10
            || *(_DWORD *)v48 != v49
            || *(_DWORD *)(v48 + 4) > AccessibleBytesForEntry
            || (*(_BYTE *)(v48 + 4) & 3) != 0
            || (unsigned int)(*(_DWORD *)(v48 + 12) - 1) > 0x280 )
          {
            v71 = (unsigned __int16 *)a2;
            v67 = v49;
            goto LABEL_116;
          }
          goto LABEL_30;
        case 0x384E484Au:
          if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                 (ARI::DependencyMiniRepository::_TOC *)v28,
                 v29,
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
              v74);
            return 2147958101LL;
          }
          goto LABEL_30;
        case 0x544C054u:
LABEL_57:
          if ( *(_QWORD *)(a1 + 152) )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              (const unsigned __int16 *)v30,
              a2[2],
              (unsigned int)(*(_DWORD *)(a1 + 152) - (_DWORD)a2),
              0x544C5054u,
              (unsigned __int16 *)a2,
              v74);
            return 2147958101LL;
          }
          *(_QWORD *)(a1 + 152) = (char *)a2 + *v31;
          if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                 (ARI::DependencyMiniRepository::_TOC *)v28,
                 v29,
                 a2[2]) < 0x20
            || *(_DWORD *)v48 != 1414287444 && *(_DWORD *)v48 != 88391764
            || *(_QWORD *)(v48 + 16) > *(_QWORD *)(v48 + 24) )
          {
            v71 = (unsigned __int16 *)a2;
            v67 = 1414287444;
LABEL_116:
            v64 = v48;
LABEL_117:
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)0x80073D55LL,
              a2[2],
              (unsigned int)(v64 - (_DWORD)a2),
              v67,
              v71,
              v74);
            return 2147958101LL;
          }
          goto LABEL_30;
        case 0x41534552u:
          if ( *(_DWORD *)(a1 + 136) != v17 )
          {
            v35 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                    (ARI::DependencyMiniRepository::_TOC *)v28,
                    v29,
                    a2[2]);
            v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v36, v35);
            if ( (v8 & 0x80000000) == 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v38) = v37;
              ++*(_DWORD *)(a1 + 136);
              goto LABEL_30;
            }
            v70 = (unsigned __int16 *)a2;
            v66 = 1347634514;
LABEL_89:
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)v8,
              a2[2],
              (unsigned int)(v37 - (_DWORD)a2),
              v66,
              v70,
              v74);
            return v8;
          }
          v72 = (unsigned __int16 *)a2;
          v68 = 1095976274;
LABEL_107:
          ARI::DependencyMiniRepository::LogDMRCorrupt(a3, (const unsigned __int16 *)0x3D55, a2[2], *v31, v68, v72, v74);
          return 15701LL;
        case 0x424F4C47u:
          if ( *(_DWORD *)(a1 + 160) != (_DWORD)v24 )
          {
            if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                   (ARI::DependencyMiniRepository::_TOC *)v28,
                   v29,
                   a2[2]) >= 0x14
              && (*(_DWORD *)(v33 + 8) & 0xFFFFFFFC) == 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8 * v34) = v33;
              ++*(_DWORD *)(a1 + 160);
              goto LABEL_30;
            }
            v64 = *(_DWORD *)(a1 + 168);
            v71 = (unsigned __int16 *)a2;
            v67 = 1112493127;
            goto LABEL_117;
          }
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            (unsigned int)(*(_DWORD *)(a1 + 168) - (_DWORD)a2),
            0x424F4C47u,
            (unsigned __int16 *)a2,
            v74);
          return 15701LL;
        case 0x47504544u:
          if ( *(_QWORD *)(a1 + 96) )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              (const unsigned __int16 *)v30,
              a2[2],
              (unsigned int)(*(_DWORD *)(a1 + 96) - (_DWORD)a2),
              0x47504544u,
              (unsigned __int16 *)a2,
              v74);
            return 15701LL;
          }
          v42 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 56);
          *(_QWORD *)(a1 + 96) = (char *)a2 + *v31;
          v43 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v42, v29, a2[2]);
          v8 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v44, v43);
          if ( (v8 & 0x80000000) != 0 )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)v8,
              a2[2],
              (unsigned int)(v45 - (_DWORD)a2),
              0x47504544u,
              (unsigned __int16 *)a2,
              v74);
            return v8;
          }
          *(_QWORD *)(a1 + 88) = v45 + 24;
          break;
        case 0x4C444452u:
          if ( *(_QWORD *)(a1 + 72) )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              (const unsigned __int16 *)v30,
              a2[2],
              (unsigned int)(*(_DWORD *)(a1 + 72) - (_DWORD)a2),
              0x4C444452u,
              (unsigned __int16 *)a2,
              v74);
            return 2147958101LL;
          }
          v61 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 56);
          *(_QWORD *)(a1 + 72) = (char *)a2 + *v31;
          v62 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v61, v29, a2[2]);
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
              v74);
            return v8;
          }
          break;
        default:
LABEL_122:
          ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
            a3,
            (const unsigned __int16 *)v30,
            a2[2],
            v30[1],
            v32,
            (unsigned __int16 *)a2,
            v74);
          return 2147958101LL;
      }
      goto LABEL_30;
    }
    switch ( v32 )
    {
      case 0x50534552u:
        if ( *(_DWORD *)(a1 + 124) == v76 )
        {
          v72 = (unsigned __int16 *)a2;
          v68 = 1347634514;
          goto LABEL_107;
        }
        v58 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v28,
                v29,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v59, v58);
        if ( (v8 & 0x80000000) != 0 )
        {
          v70 = (unsigned __int16 *)a2;
          v66 = v60;
          goto LABEL_89;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 124))++) = v37;
        goto LABEL_30;
      case 0x50544C41u:
        if ( *(_QWORD *)(a1 + 64) )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            (const unsigned __int16 *)v30,
            a2[2],
            (unsigned int)(*(_DWORD *)(a1 + 64) - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v74);
          return 2147958101LL;
        }
        *(_QWORD *)(a1 + 64) = (char *)a2 + *v31;
        v50 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v28,
                v29,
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
            v74);
          return v8;
        }
        goto LABEL_30;
      case 0x544C5054u:
        goto LABEL_57;
    }
    if ( v32 != 1397772353 )
    {
      if ( v32 != 1430472019 )
        goto LABEL_122;
      if ( *(_QWORD *)(a1 + 80) )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          (const unsigned __int16 *)v30,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 80) - (_DWORD)a2),
          0x55434553u,
          (unsigned __int16 *)a2,
          v74);
        return 2147958101LL;
      }
      *(_QWORD *)(a1 + 80) = (char *)a2 + *v31;
      v39 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)v28,
              v29,
              a2[2]);
      v8 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v40, v39);
      if ( (v8 & 0x80000000) != 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)v8,
          a2[2],
          (unsigned int)(v41 - (_DWORD)a2),
          0x55434553u,
          (unsigned __int16 *)a2,
          v74);
        return v8;
      }
      goto LABEL_30;
    }
    if ( *(_QWORD *)(a1 + 104) )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        (const unsigned __int16 *)v30,
        a2[2],
        (unsigned int)(*(_DWORD *)(a1 + 104) - (_DWORD)a2),
        0x53505041u,
        (unsigned __int16 *)a2,
        v74);
      return 2147958101LL;
    }
    *(_QWORD *)(a1 + 104) = (char *)a2 + *v31;
    v54 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)v28,
            v29,
            a2[2]);
    if ( v54 < 0x10
      || *(_DWORD *)v48 != 1397772353
      || *(_DWORD *)(v48 + 4) > v54
      || (*(_BYTE *)(v48 + 4) & 3) != 0
      || (unsigned int)(*(_DWORD *)(v48 + 12) - 1) > 0x63 )
    {
      v71 = (unsigned __int16 *)a2;
      v67 = 1397772353;
      goto LABEL_116;
    }
    *(_DWORD *)(a1 + 120) = -1;
    if ( (a4 & 2) != 0 )
      break;
LABEL_30:
    ++v29;
    v28 = *(unsigned int **)(a1 + 56);
    v30 = v77 + 2;
    v31 += 2;
    v77 += 2;
    if ( v29 >= v28[2] )
      goto LABEL_65;
    LODWORD(v24) = HIDWORD(v74);
  }
  applicationUserModelIdLength = 130;
  v55 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
  v8 = v55;
  if ( v55 )
  {
    if ( (a4 & 4) != 0 )
    {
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
    goto LABEL_30;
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
        goto LABEL_78;
    }
    *(_DWORD *)(a1 + 120) = v8;
  }
LABEL_78:
  if ( *(_DWORD *)(a1 + 120) != -1 || (a4 & 4) == 0 )
  {
    v17 = (unsigned int)v74;
    goto LABEL_30;
  }
  ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
    (struct _EVENT_DATA_DESCRIPTOR *)a3,
    (const unsigned __int16 *)0x80070490LL,
    a2[2],
    (unsigned __int64)applicationUserModelId,
    (const unsigned __int16 *)a2,
    v69);
  return 2147943568LL;
}
