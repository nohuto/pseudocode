/*
 * XREFs of ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 * Callers:
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     BmlCompareTargetModesWithConstraint
 *     BmlCompareTargetModeWithVirtualRefreshRate
 *     BmlDoesTargetModeObeyConstraint
 * Callees:
 *     <none>
 */

bool __fastcall IsUnspecifiedFrequency(const struct _D3DDDI_RATIONAL *a1)
{
  return *a1 == 0xFFFFFFFEFFFFFFFEuLL || a1->Numerator == -1 && a1->Denominator == -1;
}
