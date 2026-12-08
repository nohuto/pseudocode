/*
 * XREFs of IPropertyStore_GetUnknown
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 * Callees:
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IPropertyStore_GetUnknown(struct IPropertyStore *a1, __int64 a2, __int64 a3, void **a4)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int64, PROPVARIANT *))a1->lpVtbl->GetValue)(a1, a2, &pvar);
  if ( v5 >= 0 )
  {
    v5 = QueryInterfacePropVariant(&pvar, &GUID_0000000c_0000_0000_c000_000000000046, a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
