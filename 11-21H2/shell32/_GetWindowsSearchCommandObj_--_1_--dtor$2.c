/*
 * XREFs of _GetWindowsSearchCommandObj_::_1_::dtor$2 @ 0x18026DDB9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetWindowsSearchCommandObj_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>((_QWORD *)(a2 + 56));
}
