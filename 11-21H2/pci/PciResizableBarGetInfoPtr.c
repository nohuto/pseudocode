/*
 * XREFs of PciResizableBarGetInfoPtr @ 0x1C0002550
 * Callers:
 *     PciType0_SetResources @ 0x1C00028A0 (PciType0_SetResources.c)
 *     PciBuildRequirementsList @ 0x1C004BB40 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C004C1C0 (PciPopulateBarRequirements.c)
 *     PciResizableBarInitialize @ 0x1C0074ED8 (PciResizableBarInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 200);
  result = 0LL;
  if ( v1 )
    return v1 + 1848;
  v3 = *(_QWORD *)(a1 + 192);
  if ( v3 )
    return v3 + 48;
  return result;
}
