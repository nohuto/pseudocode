/*
 * XREFs of ?_CalledOnInputThread@CInputThreadBase@@IEBA_NXZ
 * Callers:
 *     ?DeactivateInputProcessing@CInputThreadBase@@UEAA_NXZ
 *     ?RevokeThreadAsInput@CInputThreadBase@@QEAAXXZ
 *     ?SetThreadPriority@CInputThreadBase@@QEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CInputThreadBase::_CalledOnInputThread(CInputThreadBase *this)
{
  return (unsigned int)PsGetCurrentThreadId() == *((_DWORD *)this + 12);
}
