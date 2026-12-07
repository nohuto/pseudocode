/*
 * XREFs of SHBindWithFolder2Shim
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CFolder2Shim_CreateInstance
 *     SHBindToObject
 */

__int64 __fastcall SHBindWithFolder2Shim(IShellFolder *a1, const ITEMIDLIST *a2, IBindCtx *a3, void **a4)
{
  int Instance; // ebx
  __int64 v6; // rdx
  struct IShellFolder *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Instance = -2147418113;
  if ( a2 )
  {
    Instance = SHBindToObject(a1, a2, a3, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
    if ( Instance < 0 )
    {
      return (unsigned int)Instance;
    }
  }
  else
  {
    if ( !a1 )
    {
      return (unsigned int)Instance;
    }
    ppv = a1;
    ((void (__fastcall *)(IShellFolder *))a1->lpVtbl->AddRef)(a1);
  }
  Instance = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               a4);
  if ( Instance < 0 )
  {
    Instance = CFolder2Shim_CreateInstance(ppv, v6, a4);
  }
  ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  return (unsigned int)Instance;
}
