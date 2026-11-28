/*
 * XREFs of ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028F604
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x18028E37C (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     INamedPropertyStore_SetBool @ 0x1806467D0 (INamedPropertyStore_SetBool.c)
 */

__int64 __fastcall CScopeDialog::_GetSearchIDListPropStore(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v4 = INamedPropertyStore_SetBool(ppv, L"ForceHasSubFolder");
    if ( v4 >= 0 )
    {
      v4 = INamedPropertyStore_SetBool(ppv, L"UseAutoListIcon");
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
               ppv,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
