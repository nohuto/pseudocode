/*
 * XREFs of ?MagpUpdateInputTransfrom@@YAJPEAU_MAGN_INPUT_TRANSFORM@@@Z
 * Callers:
 *     MagSetLensContextInformation
 * Callees:
 *     _SetMagnificationInputTransform
 */

__int64 __fastcall MagpUpdateInputTransfrom(struct _MAGN_INPUT_TRANSFORM *a1)
{
  return (unsigned int)SetMagnificationInputTransform((__int64)a1) == 0 ? 0xC0000001 : 0;
}
