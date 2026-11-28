/*
 * XREFs of ?Release@CFolder2Shim@@UEAAKXZ @ 0x1804A8720
 * Callers:
 *     ?Release@CFolder2Shim@@W7EAAKXZ @ 0x180147270 (-Release@CFolder2Shim@@W7EAAKXZ.c)
 *     CFolder2Shim_CreateInstance @ 0x1804A8870 (CFolder2Shim_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolder2Shim@@AEAA@XZ @ 0x1804A81B0 (--1CFolder2Shim@@AEAA@XZ.c)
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
