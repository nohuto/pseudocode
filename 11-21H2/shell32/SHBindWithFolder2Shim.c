/*
 * XREFs of SHBindWithFolder2Shim @ 0x1800BAAB8
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800BA158 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x18028B26C (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804E26F0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1804E2CA0 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x1804E2DF0 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CFolder2Shim_CreateInstance @ 0x1804A8870 (CFolder2Shim_CreateInstance.c)
 */

__int64 __fastcall SHBindWithFolder2Shim(IShellFolder *a1, const ITEMIDLIST *a2, IBindCtx *a3, _QWORD *a4)
{
  HRESULT Instance; // ebx
  struct IShellFolder *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Instance = -2147418113;
  if ( a2 )
  {
    Instance = SHBindToObject(a1, a2, a3, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  else
  {
    if ( !a1 )
      return (unsigned int)Instance;
    ppv = a1;
    ((void (__fastcall *)(IShellFolder *))a1->lpVtbl->AddRef)(a1);
  }
  Instance = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, _QWORD *))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               a4);
  if ( Instance < 0 )
    Instance = CFolder2Shim_CreateInstance(ppv);
  ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  return (unsigned int)Instance;
}
