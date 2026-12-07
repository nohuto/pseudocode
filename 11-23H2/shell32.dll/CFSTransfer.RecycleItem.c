/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldProceedWithOperation@@YAHJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHFlushPrivateProfile
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        IUnknown *a2,
        IUnknown *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CFSTransfer *v8; // r14
  int inited; // ebx
  int *v10; // r9
  __int64 v11; // r8
  int *v12; // r9
  CFSTransfer *v13; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  int v25; // [rsp+38h] [rbp-18h] BYREF
  int v26; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-10h] BYREF

  if ( a5 )
  {
    *a5 = 0LL;
  }
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3, a4);
  if ( inited < 0 )
  {
    goto LABEL_38;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0,
    v10);
  if ( IShellItem_IsPartialCloudFilePlaceholder((struct IShellItem *)a2) )
  {
    pszPath = 0LL;
    if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)a2, (unsigned __int16 **)&pszPath) >= 0
      && PathFileExistsW(pszPath) )
    {
      CFSTransfer::_ClearTransferInfo(v8);
      inited = CFSTransfer::RemoveItem(this, a2, a4);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetImpl'::`2'::impl,
      1u,
      v11,
      v12);
    if ( IsFolderNotStreamItem((struct IShellItem *)a2) )
    {
      inited = 2555912;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    goto LABEL_38;
  }
  if ( !IsFileSystemItem((struct IShellItem *)a2) )
  {
    goto LABEL_38;
  }
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v13, (struct IShellItem *)a2) )
  {
    goto LABEL_38;
  }
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath((struct IShellItem *)a2, (unsigned __int16 **)&pszPath);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
    {
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, 0x8027001D);
    }
    goto LABEL_38;
  }
  AvoidCurrentDirectory((char *)pszPath);
  while ( 1 )
  {
    v15 = *((_QWORD *)this + 9);
    if ( v15
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 32LL))(v15, &v26) >= 0
      && v26
      && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), &v25) >= 0 )
    {
      if ( v25 < 0 )
      {
        v17 = CFSTransfer::_HandleRecycleErrors((const unsigned __int16 **)v8, v25, a4, v16, (struct IShellItem *)a2);
        v18 = v25;
        if ( v17 != 2555907 )
        {
          v18 = v17;
        }
        v25 = v18;
        if ( v18 < 0 )
        {
          goto LABEL_32;
        }
      }
      if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 9) + 48LL))(
             *((_QWORD *)this + 9),
             &v27) >= 0 )
      {
        break;
      }
    }
    v18 = CFSTransfer::_CheckAndDeleteFile(v8, a4, (struct IShellItem *)a2, (unsigned __int16 *)pszPath, a5);
    if ( v18 >= 0 )
    {
      goto LABEL_26;
    }
LABEL_32:
    inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, v18);
    v22 = *((_QWORD *)this + 9);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 64LL))(v22);
    }
    if ( inited != 2555908 )
    {
      goto LABEL_27;
    }
  }
  v19 = CFSTransfer::_DeleteFile(v8, v27, a4, (struct IShellItem *)a2, pszPath, a5);
  v18 = v19;
  if ( v19 < 0 )
  {
    goto LABEL_32;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 9) + 56LL))(
    *((_QWORD *)this + 9),
    v20,
    v21,
    (unsigned int)v19);
LABEL_26:
  inited = 2555912;
LABEL_27:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszPath, L"*.ini;*.url") )
  {
    SHFlushPrivateProfile((__int64)pszPath);
  }
  CoTaskMemFree((LPVOID)pszPath);
LABEL_38:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
