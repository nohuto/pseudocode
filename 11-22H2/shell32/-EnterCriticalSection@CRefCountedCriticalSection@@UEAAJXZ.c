/*
 * XREFs of ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x1801AFF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedCriticalSection::EnterCriticalSection(CRefCountedCriticalSection *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
