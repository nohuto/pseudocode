/*
 * XREFs of ?Release@CSidResolver@@UEAAKXZ
 * Callers:
 *     ?Release@CSidResolver@@W7EAAKXZ
 *     CSidResolver_CreateInstance
 * Callees:
 *     ??1CSidResolver@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CSidResolver::Release(CSidResolver *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CSidResolver::~CSidResolver(this);
    operator delete(this);
  }
  return v2;
}
