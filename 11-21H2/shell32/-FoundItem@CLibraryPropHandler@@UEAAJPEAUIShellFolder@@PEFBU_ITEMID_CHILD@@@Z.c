/*
 * XREFs of ?FoundItem@CLibraryPropHandler@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18057A040
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryPropHandler::FoundItem(RTL_SRWLOCK *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppvItem + 152LL))(
           ppvItem,
           &PKEY_Size,
           &v6) >= 0
      && v6 )
    {
      AcquireSRWLockExclusive(this + 73);
      this[2].Ptr = (char *)this[2].Ptr + v6;
      ReleaseSRWLockExclusive(this + 73);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return 0LL;
}
