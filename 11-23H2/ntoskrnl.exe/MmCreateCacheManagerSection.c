/*
 * XREFs of MmCreateCacheManagerSection
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     MiCreateSection
 */

__int64 __fastcall MmCreateCacheManagerSection(_QWORD *a1, __int64 a2, char a3, __int64 a4)
{
  return MiCreateSection(a1, 0LL, a2, 4u, 0x8000000u, 4 * (a3 & 1u) + 2, 0LL, 0, 0LL, a4, 0, 0xFFFFFFFF, 0LL);
}
