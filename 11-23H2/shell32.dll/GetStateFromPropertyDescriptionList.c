/*
 * XREFs of ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z
 * Callees:
 *     ?GetStateFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
