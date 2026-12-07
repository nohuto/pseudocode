/*
 * XREFs of ?AddRef@CRunnableTask@@UEAAKXZ
 * Callers:
 *     ?AddRef@CRunnableTask@@W7EAAKXZ
 *     ?AddRef@CRunnableTask@@WBA@EAAKXZ
 *     ?AddRef@CRunnableTask@@WBI@EAAKXZ
 *     ?AddRef@CRunnableTask@@WCA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::AddRef(CRunnableTask *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
