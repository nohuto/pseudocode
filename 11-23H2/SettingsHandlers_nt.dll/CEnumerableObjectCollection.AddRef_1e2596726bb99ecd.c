/*
 * XREFs of ?AddRef@CEnumerableObjectCollection@@UEAAKXZ
 * Callers:
 *     ?AddRef@CEnumerableObjectCollection@@W7EAAKXZ
 *     ?AddRef@CEnumerableObjectCollection@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumerableObjectCollection::AddRef(CEnumerableObjectCollection *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
