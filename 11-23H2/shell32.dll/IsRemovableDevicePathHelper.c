/*
 * XREFs of ?IsRemovableDevicePathHelper@@YAJPEBG@Z
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?LastErrorFromCreateFile_@FileExplorerTelemetry@@QEAAXPEBGJ0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsRemovableDevicePathHelper(const unsigned __int16 *a1)
{
  HANDLE FileW; // rbx
  DWORD FinalPathNameByHandleW; // eax
  __int64 v4; // r8
  const char *v5; // r9
  size_t v6; // r14
  WCHAR *v7; // rdx
  DWORD v8; // eax
  const char *v9; // r9
  bool v10; // cf
  char v11; // al
  WCHAR *v12; // rcx
  HRESULT v13; // eax
  WCHAR *v14; // rcx
  HRESULT v15; // eax
  WCHAR *v16; // rcx
  int MountPoint; // eax
  unsigned int v18; // edi
  signed int LastError; // eax
  __int64 v21; // rcx
  signed int v22; // edi
  __int64 v23; // rcx
  FileExplorerTelemetry *v24; // rcx
  LPWSTR *v25; // rdi
  __int64 i; // rcx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-78h]
  CMountPoint *v28; // [rsp+40h] [rbp-58h] BYREF
  LPWSTR lpszFilePath[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v30; // [rsp+58h] [rbp-40h]
  unsigned __int64 v31; // [rsp+60h] [rbp-38h]
  void *v32; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( PathIsNetworkPathW(a1) )
  {
    return 2147500037LL;
  }
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2000000u, 0LL);
  v32 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    goto LABEL_3;
  }
  LastError = GetLastError();
  v22 = LastError;
  if ( LastError > 0 )
  {
    v22 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( FileExplorerTelemetry::IsEnabled(v21) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v23,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::LastErrorFromCreateFile_(v24, L"IsRemovableDevicePathHelper", v22, a1);
  }
  if ( v22 >= 0 )
  {
LABEL_3:
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, 0LL, 0, 0);
    v6 = FinalPathNameByHandleW;
    if ( !FinalPathNameByHandleW )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x138D,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        v5);
    }
    lpszFilePath[0] = 0LL;
    v30 = 0LL;
    v31 = 7LL;
    if ( FinalPathNameByHandleW <= 7uLL )
    {
      v30 = FinalPathNameByHandleW;
      v25 = lpszFilePath;
      for ( i = FinalPathNameByHandleW; i; --i )
      {
        *(_WORD *)v25 = 0;
        v25 = (LPWSTR *)((char *)v25 + 2);
      }
      *((_WORD *)lpszFilePath + FinalPathNameByHandleW) = 0;
    }
    else
    {
      LOBYTE(v4) = 0;
      std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        (__int64)lpszFilePath,
        FinalPathNameByHandleW,
        v4,
        FinalPathNameByHandleW);
    }
    v7 = (WCHAR *)lpszFilePath;
    if ( v31 >= 8 )
    {
      v7 = lpszFilePath[0];
    }
    v8 = GetFinalPathNameByHandleW(FileW, v7, v6, 0);
    if ( !v8 || (v10 = v8 < (unsigned int)v6, v11 = 0, !v10) )
    {
      v11 = 1;
    }
    if ( v11 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1393,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        v9);
    }
    v12 = (WCHAR *)lpszFilePath;
    if ( v31 >= 8 )
    {
      v12 = lpszFilePath[0];
    }
    v13 = PathCchStripToRoot(v12, v6);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        5012LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v13,
        dwCreationDisposition);
    }
    v14 = (WCHAR *)lpszFilePath;
    if ( v31 >= 8 )
    {
      v14 = lpszFilePath[0];
    }
    v15 = PathCchAddBackslash(v14, v6);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        5013LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v15,
        dwCreationDisposition);
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v28);
    v16 = (WCHAR *)lpszFilePath;
    if ( v31 >= 8 )
    {
      v16 = lpszFilePath[0];
    }
    MountPoint = CMountPoint::GetMountPoint(v16, 1, &v28);
    if ( MountPoint < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        5016LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)MountPoint,
        dwCreationDisposition);
    }
    v18 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v28 + 472LL))(v28) == 0 ? 0x8007000F : 0;
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v28);
    std::wstring::_Tidy_deallocate((__int64)lpszFilePath);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v32);
    return v18;
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v32);
    return (unsigned int)v22;
  }
}
