/*
 * XREFs of ?GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@Z @ 0x180432414
 * Callers:
 *     ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180432280 (-GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z @ 0x180432308 (-GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z.c)
 */

__int64 __fastcall GetDetailsOfFromPropertyDescriptionList(
        struct IPropertyDescriptionList *a1,
        __int64 a2,
        struct _SHELLDETAILS *a3)
{
  int DetailsOfFromPropertyDescription; // ebx
  struct IPropertyDescription *v6; // [rsp+30h] [rbp-18h] BYREF

  DetailsOfFromPropertyDescription = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, __int64, GUID *, struct IPropertyDescription **))a1->lpVtbl->GetAt)(
                                       a1,
                                       a2,
                                       &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                       &v6);
  if ( DetailsOfFromPropertyDescription >= 0 )
  {
    DetailsOfFromPropertyDescription = GetDetailsOfFromPropertyDescription(v6, a3);
    ((void (__fastcall *)(struct IPropertyDescription *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)DetailsOfFromPropertyDescription;
}
