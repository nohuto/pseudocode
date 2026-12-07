/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToObject
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // ebx
  IShellFolder *v3; // rdi
  const void *v4; // rcx
  UINT i; // esi
  const ITEMIDLIST *IDListPtr; // rax
  struct IBindCtx *v7; // r8
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-30h] BYREF
  struct tagSTGMEDIUM v11; // [rsp+40h] [rbp-28h] BYREF

  v2 = 4;
  if ( *((_DWORD *)this + 33) && (int)SHGetItemArrayFromDataObj(a2, &v11, (struct _IDA **)&psf) >= 0 )
  {
    v3 = psf;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psf + HIDWORD(psf->lpVtbl)),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           (void **)&psf) >= 0 )
    {
      for ( i = 0; i < LODWORD(v3->lpVtbl); ++i )
      {
        if ( (v2 & 7) == 7 )
        {
          break;
        }
        IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr((const struct _IDA *)v3, i);
        v9 = 0;
        _GetAttributesFromFolderAndIDList(psf, IDListPtr, v7, 7, &v9);
        v2 |= v9;
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    ReleaseStgMediumHGLOBAL(v4, &v11);
  }
  return v2;
}
