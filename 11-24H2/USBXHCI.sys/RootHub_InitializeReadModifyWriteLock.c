/*
 * XREFs of RootHub_InitializeReadModifyWriteLock
 * Callers:
 *     RootHub_PrepareHardware
 * Callees:
 *     DynamicLock_Create
 */

__int64 __fastcall RootHub_InitializeReadModifyWriteLock(__int64 *a1, unsigned int a2)
{
  __int64 v2; // r9
  char v3; // dl

  v2 = a1[6] + 120LL * a2;
  v3 = *(_BYTE *)(a1[1] + 1161);
  *(_BYTE *)(v2 + 32) = 0;
  return DynamicLock_Create(*a1, *(void **)(a1[1] + 72), v3 != 0, (__int64 *)(v2 + 24));
}
