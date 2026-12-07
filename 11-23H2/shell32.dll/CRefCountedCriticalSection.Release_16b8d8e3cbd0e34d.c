/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ
 * Callers:
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ
 * Callees:
 *     ??1CRefCountedCriticalSection@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
