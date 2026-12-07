/*
 * XREFs of FreeThreadIconCache
 * Callers:
 *     <none>
 * Callees:
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 */

__int64 FreeThreadIconCache()
{
  DWORD *v0; // rax

  v0 = (DWORD *)Global_WindowsStorage_tlsIconCache();
  return CachedSTAObject_SetObject(*v0, 0LL);
}
