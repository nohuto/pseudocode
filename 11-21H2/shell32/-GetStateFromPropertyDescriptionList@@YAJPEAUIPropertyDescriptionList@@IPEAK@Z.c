/*
 * XREFs of ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x1803B1A00
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x1803B0B70 (-GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStateFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAK@Z @ 0x1803B195C (-GetStateFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAK@Z.c)
 */

__int64 __fastcall GetStateFromPropertyDescriptionList(
        struct IPropertyDescriptionList *a1,
        __int64 a2,
        unsigned int *a3)
{
  int StateFromPropertyDescription; // ebx
  struct IPropertyDescription *v6; // [rsp+30h] [rbp-18h] BYREF

  StateFromPropertyDescription = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, __int64, GUID *, struct IPropertyDescription **))a1->lpVtbl->GetAt)(
                                   a1,
                                   a2,
                                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                   &v6);
  if ( StateFromPropertyDescription >= 0 )
  {
    StateFromPropertyDescription = GetStateFromPropertyDescription(v6, a3);
    ((void (__fastcall *)(struct IPropertyDescription *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)StateFromPropertyDescription;
}
