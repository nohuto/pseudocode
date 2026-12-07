/*
 * XREFs of CmpValueEnumStackEntryInitialize
 * Callers:
 *     CmpValueEnumStackInitialize
 *     CmpValueEnumStackStartFromKeyNodeStack
 * Callees:
 *     HvpGetCellContextReinitialize
 */

__int64 __fastcall CmpValueEnumStackEntryInitialize(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  return HvpGetCellContextReinitialize((__int64)(a1 + 1));
}
