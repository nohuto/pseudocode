/*
 * XREFs of ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DDEC
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18031D534 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18031E038 (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x18031E0F0 (-CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18031D8E0 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18031D990 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DA60 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreateDriveProps(struct IShellItem *a1, struct CDriveProps **a2)
{
  int Instance; // ebx
  __int64 v5; // rdx
  struct IShellItemVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  int MountPoint; // eax
  CMountPoint *v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  CMountPoint *v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
               a1,
               0x40000000LL,
               &v17);
  if ( Instance < 0 )
  {
    v5 = 1740LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( (v17 & 0x40000000) == 0 )
  {
    Instance = CShellDriveProps_CreateInstance(a1, a2);
    if ( Instance < 0 )
    {
      v5 = 1775LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  lpVtbl = a1->lpVtbl;
  pszPath = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( pszPath[v10] );
    if ( v10 == 3 )
    {
      v16 = 0LL;
      MountPoint = CMountPoint::GetMountPoint(pszPath, 1u, &v16);
      v9 = MountPoint;
      v12 = v16;
      if ( MountPoint < 0 )
      {
        v13 = 1751LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\shell32\\drvx.cpp",
          (const char *)(unsigned int)MountPoint);
        goto LABEL_27;
      }
      MountPoint = CFileSystemDriveProps_CreateInstance(v16, pszPath, a2);
      v9 = MountPoint;
      if ( MountPoint < 0 )
      {
        v13 = 1752LL;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = 0LL;
      v14 = CMountPoint::GetMountPoint(pszPath, 1u, &v16);
      v12 = v16;
      if ( v14 < 0 )
      {
        if ( !PathIsUNCW(pszPath) )
        {
          v9 = -2147467259;
LABEL_27:
          if ( v12 )
            CMountPoint::Release(v12);
          goto LABEL_29;
        }
        MountPoint = CShellDriveProps_CreateInstance(a1, a2);
        v9 = MountPoint;
        if ( MountPoint < 0 )
        {
          v13 = 1764LL;
          goto LABEL_14;
        }
      }
      else
      {
        MountPoint = CMountedDriveProps_CreateInstance(v16, pszPath, a2);
        v9 = MountPoint;
        if ( MountPoint < 0 )
        {
          v13 = 1760LL;
          goto LABEL_14;
        }
      }
    }
    if ( v12 )
      CMountPoint::Release(v12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D1,
    (int)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)v8);
LABEL_29:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v9;
}
