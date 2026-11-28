/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x1801A5E40
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x1802EA410 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderFactory@@AEAA@XZ @ 0x1802E02F4 (--1CTryHarderFactory@@AEAA@XZ.c)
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
