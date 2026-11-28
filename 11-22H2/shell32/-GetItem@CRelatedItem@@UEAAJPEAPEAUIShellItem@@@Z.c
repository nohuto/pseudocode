/*
 * XREFs of ?GetItem@CRelatedItem@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180363770
 * Callers:
 *     ?GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180363890 (-GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRelatedItem::GetItem(CRelatedItem *this, struct IShellItem **a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( !IsEqualGUID(*((const GUID **)this + 3), &IID_IIdentityName)
    && !IsEqualGUID(*((const GUID **)this + 3), &IID_IInterruptItem) )
  {
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 2))(
                           *((_QWORD *)this + 2),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           a2);
  }
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v6) < 0 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 2))(
                           *((_QWORD *)this + 2),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           a2);
  v4 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v6 + 32LL))(v6, a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v4 < 0 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 2))(
                           *((_QWORD *)this + 2),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           a2);
  return (unsigned int)v4;
}
