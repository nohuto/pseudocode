/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1800EE0BC
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x180269390 (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
