/*
 * XREFs of ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x180686FA0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1802BA030 (SHMapPIDLToSystemImageListIndex.c)
 */

__int64 __fastcall CIconTask::InternalResumeRT(LPCITEMIDLIST *this)
{
  unsigned int v2; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *pshf; // [rsp+38h] [rbp-20h] BYREF

  v2 = -1;
  if ( SHBindToFolderIDListParentEx(
         0LL,
         this[9],
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&pshf,
         &pidl) >= 0 )
  {
    v2 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
  }
  ((void (__fastcall *)(LPCITEMIDLIST, _QWORD, _QWORD))this[10])(this[11], *((unsigned int *)this + 24), v2);
  return 0LL;
}
