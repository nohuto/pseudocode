/*
 * XREFs of FreeThreadIconCache @ 0x1800E33D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 FreeThreadIconCache()
{
  DWORD *v0; // rax

  v0 = (DWORD *)Global_WindowsStorage_tlsIconCache();
  return CachedSTAObject_SetObject(*v0, 0LL);
}
