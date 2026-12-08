/*
 * XREFs of CDBurn_GetStagingPathOrNormalPath
 * Callers:
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetTargetFromMergedFolder
 *     SHCreateItemFromIDList
 */

__int64 __fastcall CDBurn_GetStagingPathOrNormalPath(struct IShellItem *a1, _QWORD *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int TargetFromMergedFolder; // ebx
  unsigned int v6; // ebx
  HRESULT v8; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  pidl = 0LL;
  TargetFromMergedFolder = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
                             a1,
                             0LL,
                             &BHID_SFObject,
                             &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
                             &v11);
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = GetTargetFromMergedFolder(v11, &CLSID_StagingFolder, (LPITEMIDLIST *)&pidl);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( TargetFromMergedFolder < 0 )
  {
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _QWORD *))a1->lpVtbl->GetDisplayName)(
             a1,
             2147844096LL,
             a2);
  }
  v8 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  CoTaskMemFree((LPVOID)pidl);
  if ( v8 < 0 )
  {
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _QWORD *))a1->lpVtbl->GetDisplayName)(
             a1,
             2147844096LL,
             a2);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v6;
}
