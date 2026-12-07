/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CCategoryProvider_CreateWithParams
 *     IsEqualGUID
 *     SHCreateShellFolderView
 */

__int64 __fastcall CMergedFolder::CreateViewObject(CMergedFolder *this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  struct IDropTarget **v8; // r9
  int Namespace; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct IShellFolderViewCB *v16; // [rsp+40h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( IsEqualGUID(a3, &IID_IDropTarget) )
  {
    return (unsigned int)CMergedFldrDropTarget_CreateInstance(this, a2, v8);
  }
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    Namespace = CMergedFolderViewCB_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE **)this, &v16);
    if ( Namespace >= 0 )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      if ( this )
      {
        pcsfv.pshf = (IShellFolder *)((char *)this + 16);
      }
      else
      {
        pcsfv.pshf = 0LL;
      }
      pcsfv.psfvcb = v16;
      Namespace = SHCreateShellFolderView(&pcsfv, a4);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v16->lpVtbl[2].MessageSFVCB)(v16);
    }
  }
  else
  {
    if ( IsEqualGUID(a3, &IID_ICategoryProvider) )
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
                             a3,
                             (void **)a4);
    }
    Namespace = CMergedFolder::_FindNamespace(this, 1024, 1024, v14, (struct CMergedFldrNamespace **)&v16);
    if ( Namespace >= 0 )
    {
      return (unsigned int)(*((__int64 (__fastcall **)(struct IShellFolderViewCBVtbl *, HWND, struct _GUID *, IShellView **))v16->lpVtbl->MessageSFVCB
                            + 8))(
                             v16->lpVtbl,
                             a2,
                             a3,
                             a4);
    }
  }
  return (unsigned int)Namespace;
}
