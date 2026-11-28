/*
 * XREFs of ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1806B9168
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C974 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180083B0C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18008CC9C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180094708 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180096BF0 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1801E40B8 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055E818 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::LooksTheSameToTheUser(
        DesktopData *this,
        const struct DesktopData *a2,
        char a3,
        bool *a4)
{
  char v4; // r12
  DesktopData *v6; // rsi
  unsigned __int64 v7; // r13
  int WorkspaceUtilizationInfo; // ebx
  __int64 v9; // rdx
  WorkspaceData *v11; // r14
  unsigned __int64 v12; // r15
  _DWORD *v13; // rdi
  unsigned int v14; // esi
  struct GridWorkspace *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  _DWORD *v18; // r12
  int Workspace; // eax
  struct WorkspaceData *v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rax
  _BYTE *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rax
  _BYTE *v27; // rcx
  struct GridWorkspace *v28; // rdx
  WorkspaceData *v29; // r10
  _DWORD *v30; // rcx
  unsigned __int64 v31; // r9
  struct WorkspaceData *v36; // [rsp+50h] [rbp-20h] BYREF
  void *lpMem; // [rsp+58h] [rbp-18h] BYREF
  void *v38; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a3;
  v6 = this;
  v7 = 0LL;
  *a4 = 0;
  if ( !DesktopData::IsLinked((DesktopData **)a2) )
  {
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(v6, 0LL, 0LL, (unsigned __int64 *)&v36, 0LL);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v9 = 1199LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo);
      return (unsigned int)WorkspaceUtilizationInfo;
    }
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(a2, 0LL, 0LL, (unsigned __int64 *)&lpMem, 0LL);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v9 = 1200LL;
      goto LABEL_4;
    }
    v11 = (WorkspaceData *)lpMem;
    if ( v36 == lpMem )
    {
      v12 = *((_QWORD *)v6 + 5);
      wil::make_unique_nothrow<GridWorkspace [0]>(&v38, v12);
      v13 = v38;
      if ( !v38 )
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C2,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x8007000ELL);
LABEL_10:
        wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v38);
        return v14;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v11);
      v15 = (struct GridWorkspace *)lpMem;
      if ( !lpMem )
      {
        v14 = -2147024882;
        v16 = 2147942414LL;
        v17 = 1220LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v16);
LABEL_55:
        wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&lpMem);
        goto LABEL_10;
      }
      if ( v12 )
      {
        v18 = v13 + 4;
        while ( 1 )
        {
          v36 = 0LL;
          Workspace = DesktopData::GetWorkspace(v6, v7, &v36);
          v14 = Workspace;
          if ( Workspace < 0 )
            break;
          v20 = v36;
          *((_QWORD *)v18 - 2) = *((_QWORD *)v36 + 3);
          *((_QWORD *)v18 - 1) = *((_QWORD *)v20 + 4);
          *v18 = *((_DWORD *)v20 + 10);
          ++v7;
          v18 += 5;
          v6 = this;
          if ( v7 >= v12 )
          {
            v4 = a3;
            goto LABEL_18;
          }
        }
        v17 = 1226LL;
        goto LABEL_21;
      }
LABEL_18:
      Workspace = DesktopData::GetUtilizedWorkspaceKeys(a2, v15, v11);
      v14 = Workspace;
      if ( Workspace < 0 )
      {
        v17 = 1230LL;
LABEL_21:
        v16 = (unsigned int)Workspace;
        goto LABEL_22;
      }
      v21 = 0LL;
      if ( v4 )
      {
        v22 = v12 + 1;
        v23 = 0LL;
        if ( v12 )
        {
          v24 = v13 + 4;
          while ( (*v24 & 1) == 0 )
          {
            ++v23;
            v24 += 20;
            if ( v23 >= v12 )
              goto LABEL_30;
          }
          v22 = v23;
        }
LABEL_30:
        v25 = (unsigned __int64)v11 + 1;
        v26 = 0LL;
        if ( v11 )
        {
          v27 = (char *)v15 + 16;
          while ( (*v27 & 1) == 0 )
          {
            ++v26;
            v27 += 20;
            if ( v26 >= (unsigned __int64)v11 )
              goto LABEL_36;
          }
          v25 = v26;
        }
LABEL_36:
        if ( v22 > v12
          || v25 > (unsigned __int64)v11
          || v13[5 * v22] != *((_DWORD *)v15 + 5 * v25)
          || v13[5 * v22 + 1] != *((_DWORD *)v15 + 5 * v25 + 1) )
        {
          v14 = 0;
          goto LABEL_55;
        }
        v13[5 * v22] = 0;
        *((_DWORD *)v15 + 5 * v25) = 0;
        v21 = 1LL;
      }
      if ( v11 )
      {
        v28 = v15;
        v29 = v11;
        do
        {
          if ( v12 )
          {
            v30 = v13;
            v31 = v12;
            do
            {
              if ( *v30 && *(_DWORD *)v28 && *v30 == *(_DWORD *)v28 && v30[1] == *((_DWORD *)v28 + 1) )
              {
                *v30 = 0;
                *(_DWORD *)v28 = 0;
                ++v21;
              }
              v30 += 5;
              --v31;
            }
            while ( v31 );
          }
          v28 = (struct GridWorkspace *)((char *)v28 + 20);
          v29 = (WorkspaceData *)((char *)v29 - 1);
        }
        while ( v29 );
      }
      *a4 = v21 == (_QWORD)v11;
      CZeroInitNew::operator delete(v15);
      CZeroInitNew::operator delete(v13);
    }
  }
  return 0LL;
}
