/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800DCAC8
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC8D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC980 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x180059254 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093D98 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180093E44 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18009493C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095850 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  __int64 *unique; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  void *v9; // rcx
  char v10; // r15
  unsigned __int64 i; // rcx
  int v12; // r10d
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  void **DesktopKey; // rax
  void **v19; // rdi
  int WorkspaceUtilizationInfo; // eax
  unsigned int v21; // esi
  __int64 v23; // r9
  __int64 v24; // rdx
  int IconCount; // eax
  struct IconGridItem *v26; // rbx
  const char *v27; // r9
  int Icons; // eax
  void *v29; // rcx
  bool v30; // [rsp+30h] [rbp-30h] BYREF
  void *lpMem[2]; // [rsp+38h] [rbp-28h] BYREF
  char v32; // [rsp+48h] [rbp-18h]
  struct IconGridItem *v33; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  unique = wil::make_unique_nothrow<int [0]>(lpMem, *((_QWORD *)this + 5));
  v7 = *unique;
  *unique = 0LL;
  v8 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v7;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  v9 = lpMem[0];
  lpMem[0] = 0LL;
  if ( v9 )
    CZeroInitNew::operator delete(v9);
  if ( !*((_QWORD *)this + 8) )
  {
    v21 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25D,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return v21;
  }
  lpMem[1] = this;
  v10 = 1;
  v32 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    *(_DWORD *)(*((_QWORD *)this + 8) + 4 * i) = -1;
  v12 = *((_DWORD *)a3 + 4);
  v13 = 0LL;
  if ( *((_QWORD *)a3 + 6) )
  {
    v14 = 0LL;
    do
    {
      v15 = *((_QWORD *)a3 + 5);
      if ( v12 == 6 )
      {
        v16 = *(_QWORD *)(v14 + v15);
        v17 = *(_QWORD *)(v14 + v15 + 8);
      }
      else
      {
        v16 = *(_QWORD *)(v14 + v15 + 8);
        v17 = *(_QWORD *)(v14 + v15);
      }
      *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v16) = v17;
      ++v13;
      v14 += 24LL;
    }
    while ( v13 < *((_QWORD *)a3 + 6) );
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, lpMem);
  v19 = DesktopKey;
  if ( (void **)((char *)this + 16) != DesktopKey )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 2,
      *DesktopKey);
    *v19 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(lpMem);
  if ( !*((_QWORD *)this + 2) )
  {
    v21 = -2147024882;
    v23 = 2147942414LL;
    v24 = 629LL;
    goto LABEL_23;
  }
  v30 = 0;
  *((_QWORD *)this + 11) = a2;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v30, 0LL, 0LL, 0LL, 0LL);
  v21 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v23 = (unsigned int)WorkspaceUtilizationInfo;
    v24 = 633LL;
    goto LABEL_23;
  }
  v10 = 0;
  v32 = 0;
  if ( *((_DWORD *)a3 + 4) == 6 )
  {
    *((_BYTE *)this + 84) = 0;
    lpMem[0] = 0LL;
    IconCount = DesktopData::GetIconCount(this, (unsigned __int64 *)lpMem);
    v21 = IconCount;
    if ( IconCount >= 0 )
    {
      wil::make_unique_nothrow<IconGridItem [0]>(&v33, (unsigned __int64)lpMem[0]);
      v26 = v33;
      Icons = DesktopData::GetIcons(this, v33, (unsigned __int64)lpMem[0], v27);
      v21 = Icons;
      if ( Icons < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x285,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Icons);
        if ( v26 )
        {
          `eh vector destructor iterator'(
            v26,
            0x20uLL,
            *((_QWORD *)v26 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete((char *)v26 - 8, 32LL * *((_QWORD *)v26 - 1) + 8);
        }
        goto LABEL_20;
      }
      if ( v26 )
      {
        `eh vector destructor iterator'(
          v26,
          0x20uLL,
          *((_QWORD *)v26 - 1),
          (void (*)(void *))IconGridItem::~IconGridItem);
        operator delete((char *)v26 - 8, 32LL * *((_QWORD *)v26 - 1) + 8);
      }
      goto LABEL_19;
    }
    v23 = (unsigned int)IconCount;
    v24 = 643LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v23);
    goto LABEL_20;
  }
  *((_BYTE *)this + 84) = !v30;
LABEL_19:
  v21 = 0;
LABEL_20:
  if ( v10 )
  {
    v29 = (void *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0LL;
    if ( v29 )
      CZeroInitNew::operator delete(v29);
  }
  return v21;
}
