/*
 * XREFs of _CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropVariant@@QEAA@XZ
 */

HRESULT __fastcall CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor_8(
        __int64 a1,
        PROPVARIANT *a2)
{
  return CPropVariant::~CPropVariant(a2 + 3);
}
