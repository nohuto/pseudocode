/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x180304990
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x18013B240 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x180303200 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CRefCountedCriticalSection@@AEAA@XZ @ 0x180302F44 (--1CRefCountedCriticalSection@@AEAA@XZ.c)
 */

__int64 __fastcall CRefCountedCriticalSection::Release(CRefCountedCriticalSection *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRefCountedCriticalSection::~CRefCountedCriticalSection(this);
    operator delete(this);
  }
  return v2;
}
