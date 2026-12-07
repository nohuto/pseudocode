/*
 * XREFs of ?_EnsureDropTarget@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam_2
 *     GetTargetFromMergedFolderIDList
 *     SHBindToObject
 */

__int64 __fastcall CCDBurn::_EnsureDropTarget(LPCITEMIDLIST *this, __int64 a2)
{
  int v2; // ebx
  char *v3; // rsi
  int TargetFromMergedFolderIDList; // eax
  IBindCtx *v6; // rdi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v3 = (char *)(this + 84);
  if ( !this[84] )
  {
    v2 = BindCtx_CreateWithObjectParam_2((__int64)this, a2, &pbc);
    if ( v2 >= 0 )
    {
      TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(this[82], &CLSID_CDBurn, (LPITEMIDLIST *)&pidl);
      v6 = pbc;
      v2 = TargetFromMergedFolderIDList;
      if ( TargetFromMergedFolderIDList >= 0 )
      {
        v2 = SHBindToObject(0LL, pidl, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pbc);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, GUID *, char *))pbc->lpVtbl->GetRunningObjectTable)(
                 pbc,
                 0LL,
                 &GUID_00000122_0000_0000_c000_000000000046,
                 v3);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__fastcall *)(IBindCtx *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v2;
}
