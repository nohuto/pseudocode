/*
 * XREFs of ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1804C7610
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804C70C0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x18002F184 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHDeleteFile @ 0x1801E8F18 (SHDeleteFile.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18022AD94 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804B48EC (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x1804C5350 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804C7EE0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1804C9408 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z @ 0x1804CACF8 (-_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x1804CB1B4 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1804CBAA8 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x1804CD004 (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1804CDBF0 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x1804CE248 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RemoveItem(CFSTransfer *this, struct IShellItem *a2, unsigned int a3)
{
  CFSTransfer *v3; // rbp
  int inited; // ebx
  CFSTransfer *v7; // rcx
  int FileSystemOrPlaceholderPath; // eax
  CFSTransfer *v9; // rcx
  CFSTransfer *v10; // rcx
  CFSTransfer *v11; // rcx
  ULONG ReparsePointTag; // eax
  int v13; // eax
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF

  v3 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 3u, a3);
  if ( inited < 0 )
    goto LABEL_28;
  inited = -2147467259;
  if ( !IsFileSystemItem(a2) && !*((_BYTE *)this + 232) )
    goto LABEL_28;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v7, a2) )
    goto LABEL_28;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D);
    goto LABEL_28;
  }
  while ( IsFolderNotStreamItem(a2) )
  {
    inited = CFSTransfer::_RemoveDirectory(v9, pszFile);
    if ( inited >= 0 )
      goto LABEL_21;
    if ( CFSTransfer::_GetReparsePointTag(v10, a2)
      && (ReparsePointTag = CFSTransfer::_GetReparsePointTag(v11, a2),
          !RtlIsNonEmptyDirectoryReparsePointAllowed(ReparsePointTag))
      || inited == -2147024891
      || inited == -2147024864 )
    {
LABEL_16:
      v13 = CFSTransfer::_HandleBaseApiErrorsSrc(v3, inited, 0x10000u, 0LL);
      if ( v13 == 2555907 || (inited = v13, v13 < 0) )
        inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, inited);
      goto LABEL_19;
    }
    *((_DWORD *)this + 20) = 1;
    inited = 2555907;
LABEL_15:
    if ( inited < 0 )
      goto LABEL_16;
LABEL_19:
    if ( inited != 2555908 )
      goto LABEL_22;
  }
  CFSTransfer::_GetReparsePointTag(v9, a2);
  if ( !(unsigned int)SHDeleteFile(pszFile) )
  {
    inited = ResultFromKnownLastError();
    goto LABEL_15;
  }
LABEL_21:
  inited = 2555912;
LABEL_22:
  if ( (unsigned int)ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_28:
  CFSTransfer::_ClearTransferInfo(v3);
  return (unsigned int)inited;
}
