/*
 * XREFs of ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopCopier::GenerateBaseDesktopIfNeeded(struct DesktopMatchInformation *a1)
{
  unsigned __int64 v2; // r12
  int WorkspaceUtilizationInfo; // eax
  unsigned int v4; // ebx
  unsigned __int64 v6; // rbx
  DesktopDictionary *v7; // rax
  int Desktop; // eax
  unsigned int v9; // edi
  DesktopData *v10; // rcx
  struct DesktopData *v11; // rdi
  int v12; // eax
  unsigned int v13; // r14d
  WorkspaceData *v14; // r14
  struct DesktopData *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  int UtilizedWorkspaceKeys; // eax
  struct DesktopData *v20; // r15
  int DesktopIndex; // eax
  __int64 *unique; // rax
  __int64 v23; // rdx
  void *v24; // rcx
  void *v25; // rcx
  unsigned __int64 v26; // r13
  DesktopData *v27; // rcx
  char *v28; // r15
  unsigned __int64 v29; // r15
  char *v30; // r14
  int IconCopies; // eax
  _DWORD *v32; // rax
  unsigned __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  bool v37[8]; // [rsp+30h] [rbp-40h] BYREF
  struct DesktopData *v38; // [rsp+38h] [rbp-38h] BYREF
  void *lpMem; // [rsp+40h] [rbp-30h] BYREF
  struct WorkspaceData *v40; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v41; // [rsp+50h] [rbp-20h] BYREF
  struct IconGridItemWorker *v42; // [rsp+58h] [rbp-18h] BYREF
  struct DesktopData *v43; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_DWORD *)a1 + 4) != 7 )
  {
    return 0LL;
  }
  v2 = 0LL;
  v37[0] = 0;
  lpMem = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               *((DesktopData **)a1 + 1),
                               0LL,
                               v37,
                               (unsigned __int64 *)&lpMem,
                               0LL);
  v4 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      83LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    return v4;
  }
  if ( !v37[0] )
  {
    return 0LL;
  }
  v6 = 0LL;
  v7 = *(DesktopDictionary **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) )
  {
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(v7, v6, &v43);
      v9 = Desktop;
      if ( Desktop < 0 )
      {
        break;
      }
      v10 = (DesktopData *)*((_QWORD *)a1 + 1);
      v11 = v43;
      if ( v43 != v10 )
      {
        v37[0] = 0;
        v12 = DesktopData::LooksTheSameToTheUser(v10, v43, *((_BYTE *)a1 + 57), v37);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            96LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)v12);
          return v13;
        }
        if ( v37[0] )
        {
          SimpleList<WorkspaceData>::Clear((__int64)v11 + 32);
        }
      }
      ++v6;
      v7 = *(DesktopDictionary **)a1;
      if ( v6 >= *(_QWORD *)(*(_QWORD *)a1 + 56LL) )
      {
        goto LABEL_13;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Desktop);
    return v9;
  }
LABEL_13:
  v14 = (WorkspaceData *)lpMem;
  wil::make_unique_nothrow<GridWorkspace [0]>(&v43, (unsigned __int64)lpMem);
  v15 = v43;
  if ( v43 )
  {
    UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(*((DesktopData **)a1 + 1), v43, v14);
    v9 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      v17 = 106LL;
LABEL_25:
      v16 = (unsigned int)UtilizedWorkspaceKeys;
      goto LABEL_26;
    }
    UtilizedWorkspaceKeys = DesktopDictionary::AddDesktop(*(void ***)a1, &v38);
    v9 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      v17 = 110LL;
      goto LABEL_25;
    }
    v20 = v38;
    UtilizedWorkspaceKeys = DesktopData::Init(v38, v15, (unsigned __int64)v14);
    v9 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      v17 = 111LL;
      goto LABEL_25;
    }
    DesktopData::GetDesktopKey((__int64)v20, (LPVOID *)&v41);
    lpMem = 0LL;
    v37[0] = 0;
    DesktopIndex = DesktopDictionary::FindDesktopIndex(
                     *(DesktopDictionary **)a1,
                     v41,
                     v20,
                     (unsigned __int64 *)&lpMem,
                     v37);
    v9 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 119LL;
      goto LABEL_18;
    }
    if ( v37[0] )
    {
      DesktopIndex = DesktopDictionary::GetDesktop(*(DesktopDictionary **)a1, (unsigned __int64)lpMem, &v38);
      v9 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v18 = 123LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)DesktopIndex);
LABEL_19:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v41);
        goto LABEL_20;
      }
      SimpleList<WorkspaceData>::Clear((__int64)v38 + 32);
    }
    *((_QWORD *)a1 + 4) = v20;
    unique = wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&lpMem, (unsigned __int64)v14);
    v23 = *unique;
    *unique = 0LL;
    v24 = (void *)*((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v23;
    if ( v24 )
    {
      CZeroInitNew::operator delete(v24);
    }
    v25 = lpMem;
    lpMem = 0LL;
    if ( v25 )
    {
      CZeroInitNew::operator delete(v25);
    }
    *((_QWORD *)a1 + 6) = v14;
    v26 = 0LL;
    v27 = (DesktopData *)*((_QWORD *)a1 + 1);
    if ( *((_QWORD *)v27 + 5) )
    {
      v28 = 0LL;
      v38 = 0LL;
      while ( 1 )
      {
        DesktopIndex = DesktopData::GetWorkspace(v27, v2, (struct WorkspaceData **)&lpMem);
        v9 = DesktopIndex;
        if ( DesktopIndex < 0 )
        {
          break;
        }
        if ( !WorkspaceData::IsIgnorable((WorkspaceData *)lpMem) )
        {
          *(_QWORD *)&v28[*((_QWORD *)a1 + 5)] = v26;
          *(_QWORD *)&v28[*((_QWORD *)a1 + 5) + 8] = v2;
          *(_DWORD *)&v28[*((_QWORD *)a1 + 5) + 16] = 0;
          DesktopIndex = DesktopData::GetWorkspace(*((DesktopData **)a1 + 4), v26, &v40);
          v9 = DesktopIndex;
          if ( DesktopIndex < 0 )
          {
            v18 = 154LL;
            goto LABEL_18;
          }
          v29 = *((_QWORD *)lpMem + 9);
          if ( v29 )
          {
            wil::make_unique_nothrow<IconGridItemWorker [0]>(&v42, *((_QWORD *)lpMem + 9));
            v30 = (char *)v42;
            if ( !v42 )
            {
              v9 = -2147024882;
              v36 = 2147942414LL;
              v35 = 160LL;
              goto LABEL_63;
            }
            IconCopies = WorkspaceData::GetIconCopies((WorkspaceData *)lpMem, v42, v29);
            v9 = IconCopies;
            if ( IconCopies < 0 )
            {
              v35 = 162LL;
LABEL_61:
              v36 = (unsigned int)IconCopies;
LABEL_63:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v35,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
                (const char *)v36);
              wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>((char **)&v42);
              goto LABEL_19;
            }
            v32 = v30 + 16;
            v33 = v29;
            do
            {
              *v32 = v26;
              v32 += 12;
              --v33;
            }
            while ( v33 );
            IconCopies = WorkspaceData::AddIcons((__int64)v40, (__int64)v30, v29, v26);
            v9 = IconCopies;
            if ( IconCopies < 0 )
            {
              v35 = 170LL;
              goto LABEL_61;
            }
            v34 = WorkspaceData::SetIcons((__int64)lpMem, (__int64)v30, 0LL, v2);
            v9 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                172LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
                (const char *)(unsigned int)v34);
              `eh vector destructor iterator'(
                v30,
                48LL,
                *((_QWORD *)v30 - 1),
                (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
              operator delete(v30 - 8);
              goto LABEL_19;
            }
            v42 = 0LL;
            if ( v30 )
            {
              `eh vector destructor iterator'(
                v30,
                48LL,
                *((_QWORD *)v30 - 1),
                (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
              operator delete(v30 - 8);
            }
          }
          ++v26;
          v28 = (char *)v38 + 24;
          v38 = (struct DesktopData *)((char *)v38 + 24);
        }
        ++v2;
        v27 = (DesktopData *)*((_QWORD *)a1 + 1);
        if ( v2 >= *((_QWORD *)v27 + 5) )
        {
          goto LABEL_56;
        }
      }
      v18 = 146LL;
    }
    else
    {
LABEL_56:
      DesktopIndex = DesktopData::LinkTo(v27, *((const struct DesktopData **)a1 + 4), a1);
      v9 = DesktopIndex;
      if ( DesktopIndex >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v41);
        CZeroInitNew::operator delete(v15);
        return 0LL;
      }
      v18 = 180LL;
    }
    goto LABEL_18;
  }
  v9 = -2147024882;
  v16 = 2147942414LL;
  v17 = 105LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v16);
LABEL_20:
  wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>((void **)&v43);
  return v9;
}
