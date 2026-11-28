/*
 * XREFs of ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x18054CC80
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x18054C700 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000BF10 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18000E1B4 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHDeleteFile @ 0x1802496A8 (SHDeleteFile.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1802BCCEC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z @ 0x1805495A4 (-DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x18054A4F0 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18054D730 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18054EC74 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z @ 0x1805507AC (-_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180550C74 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180551574 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x180552ABC (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1805536A8 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ @ 0x180553A64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@deta.c)
 *     SHFlushPrivateProfile @ 0x180553D28 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RemoveItem(CFSTransfer *this, struct IShellItem *a2, unsigned int a3)
{
  CFSTransfer *v3; // rbp
  int inited; // ebx
  CFSTransfer *v8; // rcx
  int FileSystemOrPlaceholderPath; // eax
  CFSTransfer *v10; // rcx
  CFSTransfer *v11; // rcx
  CFSTransfer *v12; // rcx
  ULONG ReparsePointTag; // eax
  BOOL v14; // ebx
  int Error; // eax
  int v16; // eax
  LPCWSTR pszFile; // [rsp+38h] [rbp-40h] BYREF

  v3 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 3u, a3);
  if ( inited < 0 )
    goto LABEL_33;
  inited = -2147467259;
  if ( !IsFileSystemItem(a2) && !*((_BYTE *)this + 232) )
    goto LABEL_33;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v8, a2) )
    goto LABEL_33;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D);
    goto LABEL_33;
  }
  while ( IsFolderNotStreamItem(a2) )
  {
    inited = CFSTransfer::_RemoveDirectory(v10, pszFile);
    if ( inited >= 0 )
      goto LABEL_26;
    if ( CFSTransfer::_GetReparsePointTag(v11, a2)
      && (ReparsePointTag = CFSTransfer::_GetReparsePointTag(v12, a2),
          !RtlIsNonEmptyDirectoryReparsePointAllowed(ReparsePointTag))
      || inited == -2147024891
      || inited == -2147024864 )
    {
LABEL_21:
      v16 = CFSTransfer::_HandleBaseApiErrorsSrc(v3, inited, 0x10000u, 0LL);
      if ( v16 == 2555907 || (inited = v16, v16 < 0) )
        inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, inited);
      goto LABEL_24;
    }
    *((_DWORD *)this + 20) = 1;
    inited = 2555907;
LABEL_20:
    if ( inited < 0 )
      goto LABEL_21;
LABEL_24:
    if ( inited != 2555908 )
      goto LABEL_27;
  }
  v14 = CFSTransfer::_GetReparsePointTag(v10, a2) == 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetImpl'::`2'::impl)
    && (a3 & 0x40000) != 0
    && *((_DWORD *)this + 215) > 1u )
  {
    Error = CFSTransfer::DeleteFileAsynchronously(v3, (unsigned __int16 *)pszFile, v14);
LABEL_19:
    inited = Error;
    goto LABEL_20;
  }
  if ( !(unsigned int)SHDeleteFile(pszFile) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_19;
  }
LABEL_26:
  inited = 2555912;
LABEL_27:
  if ( (unsigned int)ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_33:
  CFSTransfer::_ClearTransferInfo(v3);
  return (unsigned int)inited;
}
