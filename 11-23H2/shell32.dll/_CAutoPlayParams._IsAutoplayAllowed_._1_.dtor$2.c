/*
 * XREFs of _CAutoPlayParams::_IsAutoplayAllowed_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall CAutoPlayParams::_IsAutoplayAllowed_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>((_QWORD *)(a2 + 64));
}
