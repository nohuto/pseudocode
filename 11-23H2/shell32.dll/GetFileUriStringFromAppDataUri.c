/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetFileUriStringFromAppDataUri(const unsigned __int16 *a1, struct IUri *a2, unsigned __int16 **a3)
{
  int PackageInfoFromPackageFullName; // ebx
  HANDLE CurrentProcess; // rax
  char *v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  pv = 0LL;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a1,
                                     (const unsigned __int16 *)a2,
                                     &v9,
                                     (unsigned int *)&pv);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    TokenHandle = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
      || (PackageInfoFromPackageFullName = ResultFromKnownLastError(), PackageInfoFromPackageFullName >= 0) )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         (__int64)a2,
                                         (__int64)pv,
                                         v9,
                                         (__int64)AppDataUriCallbackViaStateAPIset,
                                         (__int64)TokenHandle,
                                         (__int64)&v10);
      if ( PackageInfoFromPackageFullName >= 0 )
      {
        PackageInfoFromPackageFullName = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v10 + 56LL))(
                                           v10,
                                           a3);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    v7 = (char *)TokenHandle;
    TokenHandle = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v7);
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)PackageInfoFromPackageFullName;
}
