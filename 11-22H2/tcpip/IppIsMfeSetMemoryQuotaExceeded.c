/*
 * XREFs of IppIsMfeSetMemoryQuotaExceeded @ 0x1C019AE88
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C019A6D4 (IppForwardMulticastPackets.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsMfeSetMemoryQuotaExceeded(__int64 a1)
{
  char v1; // r9
  unsigned int v2; // r8d
  __int64 v3; // rdx
  int v4; // ett

  v1 = 0;
  v2 = *(_DWORD *)(a1 + 40) >> 1;
  if ( *(_DWORD *)(a1 + 44) > v2 )
  {
    do
    {
      v3 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v4 = IppRandomValue;
    }
    while ( v4 != _InterlockedCompareExchange(&IppRandomValue, v3, IppRandomValue) );
    return ((unsigned __int64)v2 * v3) >> 32 < *(_DWORD *)(a1 + 44) - v2;
  }
  return v1;
}
