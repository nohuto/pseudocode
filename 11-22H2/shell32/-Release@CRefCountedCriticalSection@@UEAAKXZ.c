/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x180358920
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x18016EE70 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x1803573EC (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CRefCountedCriticalSection@@AEAA@XZ @ 0x180357178 (--1CRefCountedCriticalSection@@AEAA@XZ.c)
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
