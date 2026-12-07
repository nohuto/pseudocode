/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z
 *     ?GetPtrAt@?$SimpleList@VGridWorkspaceWorker@@@@QEBAJ_KPEAPEAVGridWorkspaceWorker@@@Z
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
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
  WorkspaceData *v41; // r15
  _DWORD *v42; // rbx
  int UtilizedWorkspaceKeys; // eax
  unsigned int v44; // edi
  __int64 v45; // r9
  __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // r8
  const char *v49; // r9
  _DWORD *v50; // r12
  int PtrAt; // eax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rdx
  unsigned __int16 *v55; // rax
  __int64 v56; // r8
  unsigned int v57; // ecx
  __int64 v58; // rdx
  unsigned __int16 *v59; // rcx
  __int64 v60; // rax
  char *v61; // r9
  unsigned __int16 v62; // r8
  unsigned __int16 *v63; // rax
  bool v64; // [rsp+30h] [rbp-50h] BYREF
  __int64 v65; // [rsp+38h] [rbp-48h] BYREF
  DesktopData *v66; // [rsp+40h] [rbp-40h]
  struct IStream *v67; // [rsp+48h] [rbp-38h]
  unsigned __int16 *v68; // [rsp+50h] [rbp-30h] BYREF
  void *lpMem; // [rsp+58h] [rbp-28h] BYREF
  int v70[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v71; // [rsp+68h] [rbp-18h]
  __int64 v72; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a2;
  v67 = a2;
  v5 = this;
  v66 = this;
  v6 = 2147483646LL;
  v7 = 0LL;
  if ( a3 )
  {
    v8 = 64000LL;
    v9 = a3;
    do
    {
      if ( !*v9 )
      {
        break;
      }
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
          {
            break;
          }
          v16 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v15);
          if ( !v16 )
          {
            break;
          }
          *v13++ = v16;
          --v14;
          --v12;
        }
        while ( v12 );
      }
      v17 = v13 - 1;
      if ( v12 )
      {
        v17 = v13;
      }
      *v17 = 0;
      v11 = v12 == 0 ? 0x8007007A : 0;
    }
    WorkspaceUtilizationInfo = 0;
    if ( v11 != -2147024774 )
    {
      WorkspaceUtilizationInfo = v11;
    }
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 17LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo);
      return (unsigned int)WorkspaceUtilizationInfo;
    }
  }
  v64 = 0;
  lpMem = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(v5, &v64, 0LL, (unsigned __int64 *)&lpMem, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v30 = 21LL;
    goto LABEL_43;
  }
  if ( !v64 )
  {
    goto LABEL_19;
  }
  if ( a3 )
  {
    v31 = 64000LL;
    v32 = a3;
    do
    {
      if ( !*v32 )
      {
        break;
      }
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
          {
            break;
          }
          v39 = *(unsigned __int16 *)((char *)v36 + (_QWORD)v38);
          if ( !v39 )
          {
            break;
          }
          *v36++ = v39;
          --v37;
          --v35;
        }
        while ( v35 );
      }
      v40 = v36 - 1;
      if ( v35 )
      {
        v40 = v36;
      }
      *v40 = 0;
      v34 = v35 == 0 ? 0x8007007A : 0;
    }
    WorkspaceUtilizationInfo = 0;
    if ( v34 != -2147024774 )
    {
      WorkspaceUtilizationInfo = v34;
    }
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v30 = 27LL;
      goto LABEL_43;
    }
  }
  v41 = (WorkspaceData *)lpMem;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)lpMem);
  v42 = lpMem;
  if ( !lpMem )
  {
    v44 = -2147024882;
    v45 = 2147942414LL;
    v46 = 30LL;
    goto LABEL_97;
  }
  UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(v5, (struct GridWorkspace *)lpMem, v41);
  v44 = UtilizedWorkspaceKeys;
  if ( UtilizedWorkspaceKeys < 0 )
  {
    v45 = (unsigned int)UtilizedWorkspaceKeys;
    v46 = 31LL;
LABEL_97:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v46,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v45);
    goto LABEL_98;
  }
  *(_QWORD *)v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v47 = SimpleList<GridWorkspaceWorker>::Alloc((__int64)v70, (unsigned __int64)v41);
  v44 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v47);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v70);
LABEL_98:
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&lpMem);
    return v44;
  }
  if ( v41 )
  {
    v50 = v42 + 4;
    while ( 1 )
    {
      PtrAt = SimpleList<GridWorkspaceWorker>::GetPtrAt(v70, v7, &v65);
      v44 = PtrAt;
      if ( PtrAt < 0 )
      {
        break;
      }
      v52 = v65;
      *(_QWORD *)(v65 + 8) = *((_QWORD *)v50 - 2);
      *(_QWORD *)(v52 + 16) = *((_QWORD *)v50 - 1);
      *(_DWORD *)(v52 + 24) = *v50;
      ++v7;
      v50 += 5;
      if ( v7 >= (unsigned __int64)v41 )
      {
        v5 = v66;
        goto LABEL_72;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v70);
    goto LABEL_98;
  }
LABEL_72:
  DesktopData::GetDesktopKey((void **)&v68, v70, v48, v49);
  if ( !v68 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v68);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v70);
    v44 = -2147024809;
    goto LABEL_98;
  }
  if ( !a3 )
  {
    goto LABEL_94;
  }
  v53 = StringCchCatW(a3, 64000LL, (char *)v68);
  v44 = v53;
  if ( v53 != -2147024774 && v53 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      48LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v53);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v68);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v70);
    goto LABEL_98;
  }
  v54 = 64000LL;
  v55 = a3;
  do
  {
    if ( !*v55 )
    {
      break;
    }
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
        {
          break;
        }
        v62 = *(unsigned __int16 *)((char *)v59 + (_QWORD)v61);
        if ( !v62 )
        {
          break;
        }
        *v59++ = v62;
        --v60;
        --v58;
      }
      while ( v58 );
    }
    v63 = v59 - 1;
    if ( v58 )
    {
      v63 = v59;
    }
    *v63 = 0;
    v57 = v58 == 0 ? 0x8007007A : 0;
  }
  v44 = 0;
  if ( v57 != -2147024774 )
  {
    v44 = v57;
  }
  if ( (v44 & 0x80000000) == 0 )
  {
LABEL_94:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v68);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v70);
    CZeroInitNew::operator delete(v42);
    v6 = 2147483646LL;
    v4 = v67;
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
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              57LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v19);
          }
          if ( !a3 )
          {
            return 0LL;
          }
          v20 = 64000LL;
          v21 = a3;
          do
          {
            if ( !*v21 )
            {
              break;
            }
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
                {
                  break;
                }
                v27 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v26);
                if ( !v27 )
                {
                  break;
                }
                *v25++ = v27;
                --v6;
                --v24;
              }
              while ( v24 );
            }
            v28 = v25 - 1;
            if ( v24 )
            {
              v28 = v25;
            }
            *v28 = 0;
            v23 = v24 == 0 ? 0x8007007A : 0;
          }
          WorkspaceUtilizationInfo = 0;
          if ( v23 != -2147024774 )
          {
            WorkspaceUtilizationInfo = v23;
          }
          if ( WorkspaceUtilizationInfo >= 0 )
          {
            return 0LL;
          }
          v30 = 62LL;
        }
      }
    }
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    50LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v44);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v68);
  SimpleList<GridWorkspaceWorker>::Clear((__int64)v70);
  CZeroInitNew::operator delete(v42);
  return v44;
}
