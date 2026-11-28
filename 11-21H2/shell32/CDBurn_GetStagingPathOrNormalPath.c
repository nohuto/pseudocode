/*
 * XREFs of CDBurn_GetStagingPathOrNormalPath @ 0x1800DDD4C
 * Callers:
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath @ 0x1800DDD40 (SHELL32_CDBurn_GetStagingPathOrNormalPath.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C5D34 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetTargetFromMergedFolder @ 0x180260BE0 (GetTargetFromMergedFolder.c)
 */

__int64 __fastcall CDBurn_GetStagingPathOrNormalPath(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  int TargetFromMergedFolder; // ebx
  HRESULT v8; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  ppv = 0LL;
  pidl = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v3 + 24))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
         &v11) < 0 )
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, _QWORD *))(*a1 + 40))(a1, 2147844096LL, a2);
  TargetFromMergedFolder = GetTargetFromMergedFolder(v11, &CLSID_StagingFolder, &pidl);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( TargetFromMergedFolder < 0 )
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, _QWORD *))(*a1 + 40))(a1, 2147844096LL, a2);
  v8 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  CoTaskMemFree((LPVOID)pidl);
  if ( v8 < 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, _QWORD *))(*a1 + 40))(a1, 2147844096LL, a2);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
