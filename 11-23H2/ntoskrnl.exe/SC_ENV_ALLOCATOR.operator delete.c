/*
 * XREFs of ??3SC_ENV_ALLOCATOR@@SAXPEAX@Z
 * Callers:
 *     ??_ENT_DISK@@UEAAPEAXI@Z
 * Callees:
 *     ?Free@SC_ENV@@SAXPEAX@Z
 */

void __fastcall SC_ENV_ALLOCATOR::operator delete(void *a1)
{
  SC_ENV::Free(a1);
}
