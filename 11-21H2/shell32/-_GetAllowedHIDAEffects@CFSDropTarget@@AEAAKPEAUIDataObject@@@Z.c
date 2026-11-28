/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1804B7018
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B3FD0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801FDA48 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18025AA18 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  UINT v2; // ebx
  unsigned int v3; // edi
  IShellFolder *v4; // rsi
  const void *v5; // rcx
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  struct IBindCtx *v7; // r8
  IShellFolder *psf; // [rsp+30h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v10; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 4;
  if ( *((_DWORD *)this + 33) && SHGetItemArrayFromDataObj(a2, &v10, (struct _IDA **)&psf) >= 0 )
  {
    v4 = psf;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psf + HIDWORD(psf->lpVtbl)),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           (void **)&psf) >= 0 )
    {
      if ( LODWORD(v4->lpVtbl) )
      {
        do
        {
          if ( (v3 & 7) == 7 )
            break;
          IDListPtr = IDA_GetIDListPtr((const struct _IDA *)v4, v2);
          v3 |= SHGetAttributesWithBindCtx(psf, IDListPtr, v7, 7);
          ++v2;
        }
        while ( v2 < LODWORD(v4->lpVtbl) );
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    ReleaseStgMediumHGLOBAL(v5, &v10);
  }
  return v3;
}
