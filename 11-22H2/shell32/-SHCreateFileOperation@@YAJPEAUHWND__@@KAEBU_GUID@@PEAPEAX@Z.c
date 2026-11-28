/*
 * XREFs of ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801A27BE
 * Callers:
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1801DA46E (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 *     DeleteItemsInDataObject @ 0x1802A1E20 (DeleteItemsInDataObject.c)
 *     SHFileOperationEx @ 0x1802A54A8 (SHFileOperationEx.c)
 *     BBPurgeAll @ 0x18038B19C (BBPurgeAll.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1803EB254 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x180410440 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18041064C (-_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z @ 0x180413554 (-GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18055DCFC (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1805B33B0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E865C (-_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateFileOperation(HWND a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v7 = CoCreateInstance(&CLSID_FileOperation, 0LL, 3u, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv + 72LL))(ppv, a1);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
               ppv,
               &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
               a4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
