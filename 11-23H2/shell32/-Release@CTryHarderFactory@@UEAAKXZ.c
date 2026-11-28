/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x1801A62B0
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x1802E9C20 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderFactory@@AEAA@XZ @ 0x1802DFB04 (--1CTryHarderFactory@@AEAA@XZ.c)
 */

__int64 __fastcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTryHarderFactory::~CTryHarderFactory(this);
    operator delete(this);
  }
  return v2;
}
