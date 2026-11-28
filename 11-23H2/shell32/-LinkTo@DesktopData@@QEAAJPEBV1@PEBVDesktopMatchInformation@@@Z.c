/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800CDF90
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C8D0 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C974 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18008CC9C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180090D4C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180091000 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093C28 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095060 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1800CE120 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___ @ 0x1806B8EF8 (wil--details--ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___--_ScopeExitFn__lambda_f409.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  __int64 *unique; // rax
  __int64 v7; // rcx
  void *v8; // rax
  void *v9; // rcx
  unsigned __int64 i; // rcx
  int v11; // r11d
  unsigned __int64 v12; // r9
  __int64 v13; // r8
  __int64 *v14; // rdx
  __int64 v15; // r10
  void **DesktopKey; // rax
  void **v17; // rsi
  int WorkspaceUtilizationInfo; // eax
  unsigned int v19; // ebx
  __int64 v21; // r9
  __int64 v22; // rdx
  int IconCount; // eax
  struct IconGridItem *v24; // rbx
  int Icons; // eax
  unsigned int v26; // esi
  int v27; // [rsp+20h] [rbp-40h]
  bool v28; // [rsp+30h] [rbp-30h] BYREF
  void *lpMem; // [rsp+38h] [rbp-28h] BYREF
  DesktopData *v30; // [rsp+40h] [rbp-20h] BYREF
  char v31; // [rsp+48h] [rbp-18h]
  struct IconGridItem *v32; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  unique = (__int64 *)wil::make_unique_nothrow<int [0]>(&lpMem, *((_QWORD *)this + 5));
  v7 = *unique;
  *unique = 0LL;
  v8 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v7;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
    CZeroInitNew::operator delete(v9);
  if ( !*((_QWORD *)this + 8) )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v27);
    return v19;
  }
  v30 = this;
  v31 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    *(_DWORD *)(*((_QWORD *)this + 8) + 4 * i) = -1;
  v11 = *((_DWORD *)a3 + 4);
  v12 = 0LL;
  if ( *((_QWORD *)a3 + 6) )
  {
    v13 = 0LL;
    do
    {
      v14 = (__int64 *)(v13 + *((_QWORD *)a3 + 5));
      if ( v11 == 6 )
        v15 = *v14++;
      else
        v15 = v14[1];
      *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v15) = *(_DWORD *)v14;
      ++v12;
      v13 += 24LL;
    }
    while ( v12 < *((_QWORD *)a3 + 6) );
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, &lpMem);
  v17 = DesktopKey;
  if ( (void **)((char *)this + 16) != DesktopKey )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 2,
      *DesktopKey);
    *v17 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpMem);
  if ( *((_QWORD *)this + 2) )
  {
    v28 = 0;
    *((_QWORD *)this + 11) = a2;
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v28, 0LL, 0LL, 0LL);
    v19 = WorkspaceUtilizationInfo;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v21 = (unsigned int)WorkspaceUtilizationInfo;
      v22 = 548LL;
    }
    else
    {
      v31 = 0;
      if ( *((_DWORD *)a3 + 4) != 6 )
      {
        *((_BYTE *)this + 84) = !v28;
        return 0LL;
      }
      *((_BYTE *)this + 84) = 0;
      lpMem = 0LL;
      IconCount = DesktopData::GetIconCount(this, (unsigned __int64 *)&lpMem);
      v19 = IconCount;
      if ( IconCount >= 0 )
      {
        wil::make_unique_nothrow<IconGridItem [0]>(&v32, (unsigned __int64)lpMem);
        v24 = v32;
        Icons = DesktopData::GetIcons(this, v32, (unsigned __int64)lpMem);
        v26 = Icons;
        if ( Icons >= 0 )
        {
          if ( v24 )
          {
            `eh vector destructor iterator'(
              v24,
              0x20uLL,
              *((_QWORD *)v24 - 1),
              (void (*)(void *))IconGridItem::~IconGridItem);
            operator delete((char *)v24 - 8, 32LL * *((_QWORD *)v24 - 1) + 8);
          }
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x230,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Icons,
          v27);
        if ( v24 )
        {
          `eh vector destructor iterator'(
            v24,
            0x20uLL,
            *((_QWORD *)v24 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete((char *)v24 - 8, 32LL * *((_QWORD *)v24 - 1) + 8);
        }
        v19 = v26;
        goto LABEL_22;
      }
      v21 = (unsigned int)IconCount;
      v22 = 558LL;
    }
  }
  else
  {
    v19 = -2147024882;
    v21 = 2147942414LL;
    v22 = 544LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v21,
    v27);
LABEL_22:
  wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___(&v30);
  return v19;
}
