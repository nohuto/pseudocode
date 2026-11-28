/*
 * XREFs of _CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor$8 @ 0x1804F903E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor_8(
        __int64 a1,
        PROPVARIANT *a2)
{
  return CPropVariant::~CPropVariant(a2 + 3);
}
