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

PHYSICAL_ADDRESS *__fastcall HalpGetAdapter(__int64 a1, struct _DEVICE_OBJECT *a2, ULONG *a3)
{
  __int64 v3; // rbx
  ULONG v7; // esi

  v3 = 0LL;
  *a3 = 0;
  v7 = 0;
  if ( a2 && HalpAreDriversDmarCompatible(a2) )
  {
    v7 = 3;
  }
  if ( *(_DWORD *)a1 > 2u )
  {
    if ( *(_DWORD *)a1 != 3 )
    {
      return (PHYSICAL_ADDRESS *)v3;
    }
    return HalGetAdapterV3(a1, (size_t)a2, v7, a3);
  }
  if ( v7 )
  {
    if ( !*(_BYTE *)(a1 + 4) )
    {
      return (PHYSICAL_ADDRESS *)v3;
    }
    return HalGetAdapterV3(a1, (size_t)a2, v7, a3);
  }
  return (PHYSICAL_ADDRESS *)HalGetAdapterV2(a1, a2, a3);
}
