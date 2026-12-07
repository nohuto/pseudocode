/*
 * XREFs of ?Release@CFolder2Shim@@UEAAKXZ
 * Callers:
 *     ?Release@CFolder2Shim@@W7EAAKXZ
 *     CFolder2Shim_CreateInstance
 * Callees:
 *     ??1CFolder2Shim@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFolder2Shim::Release(CFolder2Shim *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFolder2Shim::~CFolder2Shim(this);
    operator delete(this);
  }
  return v2;
}
