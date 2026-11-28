/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x180315E0C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$10 @ 0x18036DB6D (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
