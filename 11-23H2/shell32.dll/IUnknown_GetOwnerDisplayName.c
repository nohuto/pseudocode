/*
 * XREFs of ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IUnknown_GetOwnerDisplayName(struct IUnknown *a1, unsigned __int16 **a2)
{
  int v3; // ebx
  struct IObjectWithOwner *v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IObjectWithOwner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = DisplayNameFromObjectWithOwner(v5, a2);
    (*(void (__fastcall **)(struct IObjectWithOwner *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
