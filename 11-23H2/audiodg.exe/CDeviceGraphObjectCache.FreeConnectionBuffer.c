/*
 * XREFs of ?FreeConnectionBuffer@CDeviceGraphObjectCache@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 */

__int64 __fastcall CDeviceGraphObjectCache::FreeConnectionBuffer(PVOID *this, void *a2, __int64 a3)
{
  if ( !a2 )
  {
    return 2147500035LL;
  }
  AERTFree(a2, this[5], a3);
  return 0LL;
}
