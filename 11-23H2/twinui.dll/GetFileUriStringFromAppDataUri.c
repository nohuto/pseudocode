/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetFileUriStringFromAppDataUri(const unsigned __int16 *a1, struct IUri *a2, unsigned __int16 **a3)
{
  int PackageInfoFromPackageFullName; // ebx
  HANDLE CurrentProcess; // rax
  char *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+28h] BYREF

  pv[0] = 0LL;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a1,
                                     (const unsigned __int16 *)0x30,
                                     &v12,
                                     (unsigned int *)pv);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    TokenHandle = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
      || (PackageInfoFromPackageFullName = ResultFromKnownLastError(), PackageInfoFromPackageFullName >= 0) )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         (__int64)a2,
                                         (__int64)pv[0],
                                         v12,
                                         (__int64)AppDataUriCallbackViaStateAPIset,
                                         (__int64)TokenHandle,
                                         (__int64)&v9);
      if ( PackageInfoFromPackageFullName >= 0 )
      {
        PackageInfoFromPackageFullName = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v9 + 56LL))(
                                           v9,
                                           a3);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    }
    v7 = (char *)TokenHandle;
    TokenHandle = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v7);
    }
  }
  CoTaskMemFree(pv[0]);
  return (unsigned int)PackageInfoFromPackageFullName;
}
