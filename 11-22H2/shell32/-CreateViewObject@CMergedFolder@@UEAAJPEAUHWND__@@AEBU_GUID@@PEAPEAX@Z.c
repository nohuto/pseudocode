/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180454DE0
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801751B0 (-CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D1E0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1800BB430 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CCategoryProvider_CreateWithParams @ 0x1802DE120 (CCategoryProvider_CreateWithParams.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180454914 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x180454A7C (-CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180458240 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::CreateViewObject(CMergedFolder *this, HWND a2, GUID *rguid1, IShellView **ppsv)
{
  struct IDropTarget **v8; // r9
  int Namespace; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // r9d
  struct IShellFolderViewCB *v16; // [rsp+40h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-30h] BYREF

  *ppsv = 0LL;
  if ( IsEqualGUID(rguid1, &IID_IDropTarget) )
    return (unsigned int)CMergedFldrDropTarget_CreateInstance(this, a2, v8);
  if ( IsEqualGUID(rguid1, &IID_IShellView) )
  {
    Namespace = CMergedFolderViewCB_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE **)this, &v16);
    if ( Namespace >= 0 )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      if ( this )
        pcsfv.pshf = (IShellFolder *)((char *)this + 16);
      else
        pcsfv.pshf = 0LL;
      pcsfv.psfvcb = v16;
      Namespace = SHCreateShellFolderView(&pcsfv, ppsv);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v16->lpVtbl[2].MessageSFVCB)(v16);
    }
  }
  else
  {
    if ( IsEqualGUID(rguid1, &IID_ICategoryProvider) )
    {
      pcsfv.psfvcb = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &CLSID_MergedCategorizer;
      pcsfv.pshf = (IShellFolder *)&PKEY_WhichFolder;
      pcsfv.psvOuter = (IShellView *)&GUID_NULL;
      return (unsigned int)CCategoryProvider_CreateWithParams(
                             v12,
                             v11,
                             v13,
                             (const struct tagCATLIST *)&pcsfv,
                             (IUnknown *)this,
                             rguid1,
                             (void **)ppsv);
    }
    Namespace = CMergedFolder::_FindNamespace(this, 0x400u, 0x400u, v14, (struct CMergedFldrNamespace **)&v16);
    if ( Namespace >= 0 )
      return (unsigned int)(*((__int64 (__fastcall **)(struct IShellFolderViewCBVtbl *, HWND, GUID *, IShellView **))v16->lpVtbl->MessageSFVCB
                            + 8))(
                             v16->lpVtbl,
                             a2,
                             rguid1,
                             ppsv);
  }
  return (unsigned int)Namespace;
}
