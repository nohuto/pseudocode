/*
 * XREFs of ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ
 *     ?_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     ?ShouldProceedWithOperation@@YAHJ@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 *     SHDeleteFile
 *     SHFlushPrivateProfile
 */

__int64 __fastcall CFSTransfer::RemoveItem(CFSTransfer *this, IUnknown *a2, unsigned int a3)
{
  const unsigned __int16 **v3; // rbp
  int inited; // ebx
  CFSTransfer *v8; // rcx
  int FileSystemOrPlaceholderPath; // eax
  CFSTransfer *v10; // rcx
  CFSTransfer *v11; // rcx
  CFSTransfer *v12; // rcx
  ULONG ReparsePointTag; // eax
  BOOL v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  int Error; // eax
  int v19; // eax
  LPCWSTR pszFile; // [rsp+38h] [rbp-40h] BYREF

  v3 = (const unsigned __int16 **)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 3, a3);
  if ( inited < 0 )
  {
    goto LABEL_33;
  }
  inited = -2147467259;
  if ( !IsFileSystemItem((struct IShellItem *)a2) && !*((_BYTE *)this + 232) )
  {
    goto LABEL_33;
  }
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v8, (struct IShellItem *)a2) )
  {
    goto LABEL_33;
  }
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath((struct IShellItem *)a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
    {
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, 0x8027001D);
    }
    goto LABEL_33;
  }
  while ( IsFolderNotStreamItem((struct IShellItem *)a2) )
  {
    inited = CFSTransfer::_RemoveDirectory(v10, (char *)pszFile);
    if ( inited >= 0 )
    {
      goto LABEL_26;
    }
    if ( (unsigned int)CFSTransfer::_GetReparsePointTag(v11, (struct IShellItem *)a2)
      && (ReparsePointTag = CFSTransfer::_GetReparsePointTag(v12, (struct IShellItem *)a2),
          !RtlIsNonEmptyDirectoryReparsePointAllowed(ReparsePointTag))
      || inited == -2147024891
      || inited == -2147024864 )
    {
LABEL_21:
      v19 = CFSTransfer::_HandleBaseApiErrorsSrc(v3, inited, 0x10000u, 0LL);
      if ( v19 == 2555907 || (inited = v19, v19 < 0) )
      {
        inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, inited);
      }
      goto LABEL_24;
    }
    *((_DWORD *)this + 20) = 1;
    inited = 2555907;
LABEL_20:
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
LABEL_24:
    if ( inited != 2555908 )
    {
      goto LABEL_27;
    }
  }
  v14 = CFSTransfer::_GetReparsePointTag(v10, (struct IShellItem *)a2) == 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetImpl'::`2'::impl,
         v15,
         v16,
         v17)
    && (a3 & 0x40000) != 0
    && *((_DWORD *)this + 215) > 1u )
  {
    Error = CFSTransfer::DeleteFileAsynchronously((CFSTransfer *)v3, (unsigned __int16 *)pszFile, v14);
LABEL_19:
    inited = Error;
    goto LABEL_20;
  }
  if ( !SHDeleteFile(pszFile, v14) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_19;
  }
LABEL_26:
  inited = 2555912;
LABEL_27:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
  {
    SHFlushPrivateProfile((__int64)pszFile);
  }
  CoTaskMemFree((LPVOID)pszFile);
LABEL_33:
  CFSTransfer::_ClearTransferInfo((CFSTransfer *)v3);
  return (unsigned int)inited;
}
