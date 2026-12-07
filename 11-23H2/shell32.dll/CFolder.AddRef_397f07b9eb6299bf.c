/*
 * XREFs of ?AddRef@CFolder@@UEAAKXZ
 * Callers:
 *     ?AddRef@CFolder@@W7EAAKXZ
 *     ?AddRef@CFolder@@WBA@EAAKXZ
 *     ?AddRef@CFolder@@WCA@EAAKXZ
 *     ?AddRef@CFolder@@WFA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::AddRef(CFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 24);
}
