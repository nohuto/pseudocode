/*
 * XREFs of ??1?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@QEAA@XZ @ 0x180112C24
 * Callers:
 *     _PropSheetAccAnnotation::MakeHwndInvisibleToNarrator_::_1_::dtor$0 @ 0x180115476 (_PropSheetAccAnnotation--MakeHwndInvisibleToNarrator_--_1_--dtor$0.c)
 *     __lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()_::_1_::dtor$1 @ 0x18011A046 (__lambda_f135973c1ada4d1ea373c7863ebaf27e_--operator()_--_1_--dtor$1.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18049F68C (--1CAutoComplete@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>(
        VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
