/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1800F5DBC
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x180241BF7 (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
