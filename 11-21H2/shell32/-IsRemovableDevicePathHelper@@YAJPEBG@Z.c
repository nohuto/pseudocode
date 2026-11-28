/*
 * XREFs of ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180258A7C
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1804B74D8 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E3684 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1801082F0 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180216910 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18025E8DC (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall IsRemovableDevicePathHelper(LPCWSTR lpFileName)
{
  HANDLE FileW; // rbx
  const char *v3; // r9
  DWORD FinalPathNameByHandleW; // eax
  const char *v5; // r9
  size_t v6; // rsi
  WCHAR *v7; // rdx
  DWORD v8; // eax
  const char *v9; // r9
  bool v10; // cf
  char v11; // al
  WCHAR *v12; // rcx
  HRESULT v13; // eax
  WCHAR *v14; // rcx
  HRESULT v15; // eax
  const WCHAR *v16; // rcx
  int MountPoint; // eax
  unsigned int v18; // ebx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-68h]
  CMountPoint *v21; // [rsp+40h] [rbp-48h] BYREF
  LPWSTR lpszFilePath[3]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-28h]
  void *v24; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( PathIsNetworkPathW(lpFileName) )
    return 2147500037LL;
  FileW = CreateFileW(lpFileName, 0x80u, 7u, 0LL, 3u, 0x2000000u, 0LL);
  v24 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1360,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v3);
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, 0LL, 0, 0);
  v6 = FinalPathNameByHandleW;
  if ( !FinalPathNameByHandleW )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1364,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v5);
  lpszFilePath[2] = 0LL;
  v23 = 7LL;
  LOWORD(lpszFilePath[0]) = 0;
  std::wstring::append(lpszFilePath, FinalPathNameByHandleW);
  v7 = (WCHAR *)lpszFilePath;
  if ( v23 >= 8 )
    v7 = lpszFilePath[0];
  v8 = GetFinalPathNameByHandleW(FileW, v7, v6, 0);
  if ( !v8 || (v10 = v8 < (unsigned int)v6, v11 = 0, !v10) )
    v11 = 1;
  if ( v11 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x136A,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v9);
  v12 = (WCHAR *)lpszFilePath;
  if ( v23 >= 8 )
    v12 = lpszFilePath[0];
  v13 = PathCchStripToRoot(v12, v6);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x136B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v13,
      dwCreationDisposition);
  v14 = (WCHAR *)lpszFilePath;
  if ( v23 >= 8 )
    v14 = lpszFilePath[0];
  v15 = PathCchAddBackslash(v14, v6);
  if ( v15 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x136C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v15,
      dwCreationDisposition);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v21);
  v16 = (const WCHAR *)lpszFilePath;
  if ( v23 >= 8 )
    v16 = lpszFilePath[0];
  MountPoint = CMountPoint::GetMountPoint(v16, 1u, &v21);
  if ( MountPoint < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x136F,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)MountPoint,
      dwCreationDisposition);
  v18 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v21 + 472LL))(v21) == 0 ? 0x8007000F : 0;
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v21);
  std::wstring::_Tidy_deallocate((__int64)lpszFilePath);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
  return v18;
}
