/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180068AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x18005D42C (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?GetPtrAt@?$SimpleList@VGridWorkspaceWorker@@@@QEBAJ_KPEAPEAVGridWorkspaceWorker@@@Z @ 0x18005D540 (-GetPtrAt@-$SimpleList@VGridWorkspaceWorker@@@@QEBAJ_KPEAPEAVGridWorkspaceWorker@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18005D744 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x180068D00 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180068E48 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800690D0 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18006939C (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18009493C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180095740 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180095C0C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180606FAC (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  struct IStream *v4; // r15
  DesktopData *v5; // r12
  __int64 v6; // rdi
  unsigned __int64 v7; // r13
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rdx
  __int64 v14; // rax
  char *v15; // r9
  unsigned __int16 v16; // r8
  unsigned __int16 *v17; // rax
  int WorkspaceUtilizationInfo; // ebx
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int16 *v21; // rax
  __int64 v22; // r8
  unsigned int v23; // ecx
  __int64 v24; // rsi
  unsigned __int16 *v25; // rcx
  char *v26; // rax
  unsigned __int16 v27; // dx
  unsigned __int16 *v28; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int16 *v32; // rax
  __int64 v33; // r8
  unsigned int v34; // ecx
  __int64 v35; // rcx
  unsigned __int16 *v36; // rdx
  __int64 v37; // rax
  char *v38; // r9
  unsigned __int16 v39; // r8
  unsigned __int16 *v40; // rax
  void *v41; // r15
  _DWORD *v42; // rbx
  int UtilizedWorkspaceKeys; // eax
  int v44; // edi
  __int64 v45; // r9
  __int64 v46; // rdx
  int PtrAt; // eax
  __int64 v48; // rdx
  _DWORD *v49; // r12
  _QWORD *v50; // rcx
  int v51; // eax
  unsigned __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rdx
  unsigned __int16 *v55; // rax
  __int64 v56; // r8
  unsigned int v57; // ecx
  __int64 v58; // rcx
  unsigned __int16 *v59; // rdx
  __int64 v60; // rax
  char *v61; // r9
  unsigned __int16 v62; // r8
  unsigned __int16 *v63; // rax
  bool v64; // [rsp+30h] [rbp-50h] BYREF
  DesktopData *v65; // [rsp+38h] [rbp-48h]
  struct IStream *v66; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v68; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v69[3]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a2;
  v66 = a2;
  v5 = this;
  v65 = this;
  v6 = 2147483646LL;
  v7 = 0LL;
  if ( a3 )
  {
    v8 = 64000LL;
    v9 = a3;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v10 = (64000 - v8) & -(__int64)(v8 != 0);
    v11 = v8 == 0 ? 0x80070057 : 0;
    if ( v8 )
    {
      v12 = 64000 - v10;
      v13 = &a3[v10];
      if ( v10 != 64000 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L"  Desktop Serialize Begin\r\n" - (char *)v13);
        do
        {
          if ( !v14 )
            break;
          v16 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v13++ = v16;
          --v14;
          --v12;
        }
        while ( v12 );
      }
      v17 = v13 - 1;
      if ( v12 )
        v17 = v13;
      *v17 = 0;
      v11 = v12 == 0 ? 0x8007007A : 0;
    }
    WorkspaceUtilizationInfo = 0;
    if ( v11 != -2147024774 )
      WorkspaceUtilizationInfo = v11;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 17LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo);
      return (unsigned int)WorkspaceUtilizationInfo;
    }
  }
  v64 = 0;
  lpMem = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               v5,
                               &v64,
                               0LL,
                               (unsigned __int64 *)&lpMem,
                               0LL,
                               0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v30 = 21LL;
    goto LABEL_43;
  }
  if ( !v64 )
    goto LABEL_19;
  if ( a3 )
  {
    v31 = 64000LL;
    v32 = a3;
    do
    {
      if ( !*v32 )
        break;
      ++v32;
      --v31;
    }
    while ( v31 );
    v33 = (64000 - v31) & -(__int64)(v31 != 0);
    v34 = v31 == 0 ? 0x80070057 : 0;
    if ( v31 )
    {
      v35 = 64000 - v33;
      v36 = &a3[v33];
      if ( v33 != 64000 )
      {
        v37 = 2147483646LL;
        v38 = (char *)((char *)L"    Has Holes, compressed key =" - (char *)v36);
        do
        {
          if ( !v37 )
            break;
          v39 = *(unsigned __int16 *)((char *)v36 + (_QWORD)v38);
          if ( !v39 )
            break;
          *v36++ = v39;
          --v37;
          --v35;
        }
        while ( v35 );
      }
      v40 = v36 - 1;
      if ( v35 )
        v40 = v36;
      *v40 = 0;
      v34 = v35 == 0 ? 0x8007007A : 0;
    }
    WorkspaceUtilizationInfo = 0;
    if ( v34 != -2147024774 )
      WorkspaceUtilizationInfo = v34;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 27LL;
      goto LABEL_43;
    }
  }
  v41 = lpMem;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)lpMem);
  v42 = lpMem;
  if ( !lpMem )
  {
    v44 = -2147024882;
    v45 = 2147942414LL;
    v46 = 30LL;
    goto LABEL_101;
  }
  UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(
                            v5,
                            (struct GridWorkspace *)lpMem,
                            (unsigned __int64)v41);
  v44 = UtilizedWorkspaceKeys;
  if ( UtilizedWorkspaceKeys < 0 )
  {
    v45 = (unsigned int)UtilizedWorkspaceKeys;
    v46 = 31LL;
LABEL_101:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v45);
    goto LABEL_102;
  }
  memset(v69, 0, sizeof(v69));
  PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v69, v41);
  v44 = PtrAt;
  if ( PtrAt >= 0 )
  {
    if ( v41 )
    {
      v49 = v42 + 4;
      while ( 1 )
      {
        PtrAt = SimpleList<GridWorkspaceWorker>::GetPtrAt(v69, v7, &lpMem);
        v44 = PtrAt;
        if ( PtrAt < 0 )
          break;
        v50 = lpMem;
        *((_QWORD *)lpMem + 1) = *((_QWORD *)v49 - 2);
        v50[2] = *((_QWORD *)v49 - 1);
        *((_DWORD *)v50 + 6) = *v49;
        ++v7;
        v49 += 5;
        if ( v7 >= (unsigned __int64)v41 )
        {
          v5 = v65;
          goto LABEL_72;
        }
      }
      v48 = 37LL;
      goto LABEL_78;
    }
LABEL_72:
    DesktopData::GetDesktopKey(&v68, (__int64)v69);
    if ( v68 )
    {
      if ( !a3 )
        goto LABEL_95;
      v51 = StringCchCatW(a3, 0xFA00uLL, v68);
      v44 = v51;
      if ( v51 != -2147024774 && v51 < 0 )
      {
        v52 = (unsigned int)v51;
        v53 = 48LL;
LABEL_98:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v53,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v52);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v68);
        goto LABEL_99;
      }
      v54 = 64000LL;
      v55 = a3;
      do
      {
        if ( !*v55 )
          break;
        ++v55;
        --v54;
      }
      while ( v54 );
      v56 = (64000 - v54) & -(__int64)(v54 != 0);
      v57 = v54 == 0 ? 0x80070057 : 0;
      if ( v54 )
      {
        v58 = 64000 - v56;
        v59 = &a3[v56];
        if ( v56 != 64000 )
        {
          v60 = 2147483646LL;
          v61 = (char *)((char *)L"\r\n" - (char *)v59);
          do
          {
            if ( !v60 )
              break;
            v62 = *(unsigned __int16 *)((char *)v59 + (_QWORD)v61);
            if ( !v62 )
              break;
            *v59++ = v62;
            --v60;
            --v58;
          }
          while ( v58 );
        }
        v63 = v59 - 1;
        if ( v58 )
          v63 = v59;
        *v63 = 0;
        v57 = v58 == 0 ? 0x8007007A : 0;
      }
      v44 = 0;
      if ( v57 != -2147024774 )
        v44 = v57;
      if ( v44 >= 0 )
      {
LABEL_95:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v68);
        SimpleList<GridWorkspaceWorker>::Clear(v69);
        CZeroInitNew::operator delete(v42);
        v6 = 2147483646LL;
        v4 = v66;
LABEL_19:
        WorkspaceUtilizationInfo = DesktopData::WriteVersionInfo(v5, v4, a3);
        if ( WorkspaceUtilizationInfo < 0 )
        {
          v30 = 53LL;
        }
        else
        {
          WorkspaceUtilizationInfo = DesktopData::WriteLinkedKey(v5, v4, a3);
          if ( WorkspaceUtilizationInfo < 0 )
          {
            v30 = 54LL;
          }
          else
          {
            WorkspaceUtilizationInfo = DesktopData::WriteWorkspaces(v5, v4, a3);
            if ( WorkspaceUtilizationInfo < 0 )
            {
              v30 = 55LL;
            }
            else
            {
              v19 = DesktopData::WriteSerializedDataToTracelog(v5);
              if ( v19 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x39,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  (const char *)(unsigned int)v19);
              if ( !a3 )
                return 0LL;
              v20 = 64000LL;
              v21 = a3;
              do
              {
                if ( !*v21 )
                  break;
                ++v21;
                --v20;
              }
              while ( v20 );
              v22 = (64000 - v20) & -(__int64)(v20 != 0);
              v23 = v20 == 0 ? 0x80070057 : 0;
              if ( v20 )
              {
                v24 = 64000 - v22;
                v25 = &a3[v22];
                if ( 64000 != v22 )
                {
                  v26 = (char *)((char *)L"  Desktop Serialize End\r\n" - (char *)v25);
                  do
                  {
                    if ( !v6 )
                      break;
                    v27 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v26);
                    if ( !v27 )
                      break;
                    *v25++ = v27;
                    --v6;
                    --v24;
                  }
                  while ( v24 );
                }
                v28 = v25 - 1;
                if ( v24 )
                  v28 = v25;
                *v28 = 0;
                v23 = v24 == 0 ? 0x8007007A : 0;
              }
              WorkspaceUtilizationInfo = 0;
              if ( v23 != -2147024774 )
                WorkspaceUtilizationInfo = v23;
              if ( WorkspaceUtilizationInfo >= 0 )
                return 0LL;
              v30 = 62LL;
            }
          }
        }
        goto LABEL_43;
      }
      v53 = 50LL;
    }
    else
    {
      v44 = -2147024809;
      v53 = 43LL;
    }
    v52 = (unsigned int)v44;
    goto LABEL_98;
  }
  v48 = 33LL;
LABEL_78:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v48,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)PtrAt);
LABEL_99:
  SimpleList<GridWorkspaceWorker>::Clear(v69);
LABEL_102:
  if ( v42 )
    CZeroInitNew::operator delete(v42);
  return (unsigned int)v44;
}
