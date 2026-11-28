/*
 * XREFs of ?Release@CSidResolver@@UEAAKXZ @ 0x18038FC00
 * Callers:
 *     ?Release@CSidResolver@@W7EAAKXZ @ 0x180171B80 (-Release@CSidResolver@@W7EAAKXZ.c)
 *     CSidResolver_CreateInstance @ 0x180391630 (CSidResolver_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSidResolver@@AEAA@XZ @ 0x18038F3C0 (--1CSidResolver@@AEAA@XZ.c)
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
