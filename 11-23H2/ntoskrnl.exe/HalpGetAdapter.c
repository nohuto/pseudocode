/*
 * XREFs of HalpGetAdapter
 * Callers:
 *     HalGetAdapter
 *     HaliGetDmaAdapter
 *     HalPnpGetDmaAdapter
 * Callees:
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpAreDriversDmarCompatible
 */

PHYSICAL_ADDRESS *__fastcall HalpGetAdapter(PDEVICE_DESCRIPTION a1, struct _DEVICE_OBJECT *a2, ULONG *a3)
{
  PHYSICAL_ADDRESS *v3; // rbx
  ULONG v7; // esi

  v3 = 0LL;
  *a3 = 0;
  v7 = 0;
  if ( a2 && HalpAreDriversDmarCompatible(a2) )
  {
    v7 = 3;
  }
  if ( a1->Version > 2 )
  {
    if ( a1->Version != 3 )
    {
      return v3;
    }
    return HalGetAdapterV3((__int64)a1, (size_t)a2, v7, a3);
  }
  if ( v7 )
  {
    if ( !a1->Master )
    {
      return v3;
    }
    return HalGetAdapterV3((__int64)a1, (size_t)a2, v7, a3);
  }
  return (PHYSICAL_ADDRESS *)HalGetAdapterV2((__int64)a1, a2, a3);
}
