/*
 * XREFs of ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800C3930
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800ABCB0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803E664C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned long>(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int v6; // ebp
  HRESULT BindCtx; // ebx
  int v9; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v6 = 0;
  ppv = 0LL;
  if ( !a1
    || ((int (__fastcall *)(IBindCtx *, const unsigned __int16 *, __int64 *))a1->lpVtbl->GetObjectParam)(
         a1,
         L"SHBindCtxPropertyBag",
         &v11) < 0
    || (v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v11)(
               v11,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &ppv),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11),
        v9 < 0) )
  {
    BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    v6 = 1;
    if ( BindCtx < 0 )
      goto LABEL_15;
  }
  BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHBindCtxPathType", 0x10u);
  if ( BindCtx >= 0 && v6 )
    BindCtx = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, void *))(*a4)->lpVtbl->RegisterObjectParam)(
                *a4,
                L"SHBindCtxPropertyBag",
                ppv);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( BindCtx < 0 )
  {
LABEL_15:
    ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)BindCtx;
}
