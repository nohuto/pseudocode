/*
 * XREFs of ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x180413420
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x180414C84 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationPro.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x180415228 (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLocalCopyHelper::GetDownloadDestination(__int64 a1, __int64 a2, void **a3, LPWSTR *a4)
{
  HRESULT inited; // ebx
  const WCHAR *v8; // rdi
  const WCHAR *FileNameW; // rsi
  LPWSTR v10; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  *a3 = 0LL;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)(a1 - 8));
  if ( inited >= 0 )
  {
    v8 = (const WCHAR *)(a1 + 92);
    FileNameW = PathFindFileNameW(v8);
    inited = -2147418113;
    if ( FileNameW != v8 )
    {
      ppwsz = 0LL;
      inited = SHStrDupW(v8, &ppwsz);
      if ( inited >= 0 )
      {
        inited = -2147418113;
        if ( PathRemoveFileSpecW(ppwsz) )
        {
          inited = SHCreateItemFromParsingName(ppwsz, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
          if ( inited >= 0 )
          {
            inited = SHStrDupW(FileNameW, a4);
            if ( inited >= 0 )
            {
              *a3 = ppv;
              ppv = 0LL;
            }
            SafeRelease<IShellItem>((__int64 *)&ppv);
          }
        }
      }
      v10 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v10);
    }
  }
  return (unsigned int)inited;
}
