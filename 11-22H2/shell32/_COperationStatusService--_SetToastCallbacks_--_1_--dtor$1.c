/*
 * XREFs of _COperationStatusService::_SetToastCallbacks_::_1_::dtor$1 @ 0x180405B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall COperationStatusService::_SetToastCallbacks_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>((_QWORD *)(a2 + 32));
}
