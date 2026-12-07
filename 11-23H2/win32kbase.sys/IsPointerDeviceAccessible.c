/*
 * XREFs of IsPointerDeviceAccessible
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall IsPointerDeviceAccessible(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 24) != 7 || (*((_DWORD *)PtiCurrentShared() + 320) & 0x10000) != 0 )
  {
    return 1;
  }
  return v1;
}
