/*
 * XREFs of ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x18026485C
 * Callers:
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18025E190 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x18025CD58 (BindCtx_CreateWithObjectParam_2.c)
 *     GetTargetFromMergedFolderIDList @ 0x1802A2F2C (GetTargetFromMergedFolderIDList.c)
 */

__int64 __fastcall CCDBurn::_EnsureDropTarget(LPCITEMIDLIST *this, __int64 a2)
{
  int v2; // ebx
  char *v3; // rsi
  int TargetFromMergedFolderIDList; // eax
  IBindCtx *v6; // rdi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v3 = (char *)(this + 84);
  if ( !this[84] )
  {
    v2 = BindCtx_CreateWithObjectParam_2((__int64)this, a2, &pbc);
    if ( v2 >= 0 )
    {
      TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(this[82]);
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
