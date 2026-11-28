/*
 * XREFs of ?Release@CExtractIconWForA@@UEAAKXZ @ 0x1802B8100
 * Callers:
 *     ?Release@CExtractIconWForA@@W7EAAKXZ @ 0x18016B610 (-Release@CExtractIconWForA@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CExtractIconWForA@@AEAA@XZ @ 0x1802B76A8 (--1CExtractIconWForA@@AEAA@XZ.c)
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
