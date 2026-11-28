/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x18054C700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000BF10 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18000E1B4 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004F4F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800B222C (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1802BCCEC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180548344 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x18054A4F0 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x18054CC80 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18054CF8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@Q.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18054D730 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18054DFE4 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18054EC74 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18054F5A8 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1805510A8 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180551574 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1805536A8 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x180553D28 (SHFlushPrivateProfile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CFSTransfer *v8; // r14
  int inited; // ebx
  __int64 v10; // rdx
  CFSTransfer *v11; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v13; // rcx
  unsigned int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  int v23; // [rsp+38h] [rbp-18h] BYREF
  int v24; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-10h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3u, a4);
  if ( inited < 0 )
    goto LABEL_38;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0);
  if ( IShellItem_IsPartialCloudFilePlaceholder(a2) )
  {
    pszPath = 0LL;
    if ( (int)GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszPath) >= 0 && PathFileExistsW(pszPath) )
    {
      CFSTransfer::_ClearTransferInfo(v8);
      inited = CFSTransfer::RemoveItem(this, a2, a4);
    }
    LOBYTE(v10) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetImpl'::`2'::impl,
      v10);
    if ( IsFolderNotStreamItem(a2) )
      inited = 2555912;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    goto LABEL_38;
  }
  if ( !IsFileSystemItem(a2) )
    goto LABEL_38;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v11, a2) )
    goto LABEL_38;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszPath);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D);
    goto LABEL_38;
  }
  AvoidCurrentDirectory((char *)pszPath);
  while ( 1 )
  {
    v13 = *((_QWORD *)this + 9);
    if ( v13
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 32LL))(v13, &v24) >= 0
      && v24
      && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), &v23) >= 0 )
    {
      if ( v23 < 0 )
      {
        v15 = CFSTransfer::_HandleRecycleErrors(v8, v23, a4, v14, a2);
        v16 = v23;
        if ( v15 != 2555907 )
          v16 = v15;
        v23 = v16;
        if ( v16 < 0 )
          goto LABEL_32;
      }
      if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 9) + 48LL))(
             *((_QWORD *)this + 9),
             &v25) >= 0 )
        break;
    }
    v16 = CFSTransfer::_CheckAndDeleteFile(v8, a4, a2, pszPath, a5);
    if ( v16 >= 0 )
      goto LABEL_26;
LABEL_32:
    inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, v16);
    v20 = *((_QWORD *)this + 9);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 64LL))(v20);
    if ( inited != 2555908 )
      goto LABEL_27;
  }
  v17 = CFSTransfer::_DeleteFile(v8, v25, a4, a2, pszPath, a5);
  v16 = v17;
  if ( v17 < 0 )
    goto LABEL_32;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 9) + 56LL))(
    *((_QWORD *)this + 9),
    v18,
    v19,
    (unsigned int)v17);
LABEL_26:
  inited = 2555912;
LABEL_27:
  if ( (unsigned int)ShouldProceedWithOperation(inited) && PathMatchSpecW(pszPath, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszPath);
  CoTaskMemFree((LPVOID)pszPath);
LABEL_38:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
