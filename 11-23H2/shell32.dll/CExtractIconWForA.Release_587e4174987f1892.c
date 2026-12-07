/*
 * XREFs of ?Release@CExtractIconWForA@@UEAAKXZ
 * Callers:
 *     ?Release@CExtractIconWForA@@W7EAAKXZ
 * Callees:
 *     ??1CExtractIconWForA@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CExtractIconWForA::Release(CExtractIconWForA *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CExtractIconWForA::~CExtractIconWForA(this);
    operator delete(this);
  }
  return v2;
}
