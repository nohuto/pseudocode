/*
 * XREFs of ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x180414C84
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x180413180 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x180413420 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z @ 0x180413554 (-GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLocalCopyHelper::_DownloadUsingFileOperation(__int64 a1, HWND a2, unsigned int a3, __int64 a4)
{
  int DownloadDestination; // ebx
  void *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  void *v14; // [rsp+48h] [rbp-20h] BYREF

  v14 = 0LL;
  pv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  DownloadDestination = CLocalCopyHelper::GetDownloadDestination(a1 + 8, a3, &v14, (LPWSTR *)&pv);
  if ( DownloadDestination >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    DownloadDestination = GetLocalCopyDownloadFileOperations(a2, a3, &v11);
    if ( DownloadDestination >= 0 )
    {
      DownloadDestination = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, LPVOID, _QWORD))(*(_QWORD *)v11 + 128LL))(
                              v11,
                              *(_QWORD *)(a1 + 32),
                              v14,
                              pv,
                              0LL);
      if ( DownloadDestination >= 0 )
      {
        v12 = -1;
        if ( a4 )
          (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 24LL))(v11, a4, &v12);
        DownloadDestination = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
        if ( v12 != -1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return (unsigned int)DownloadDestination;
}
