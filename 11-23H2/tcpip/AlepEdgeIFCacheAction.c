/*
 * XREFs of AlepEdgeIFCacheAction @ 0x1C005A63C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A80 (TlShimOptionalReauthorizeConnection.c)
 *     AleEdgeIFsCacheAction @ 0x1C005A554 (AleEdgeIFsCacheAction.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepEdgeIFCacheAction(__int64 a1, int a2, char a3, char a4, unsigned int a5)
{
  __int64 result; // rax

  if ( a2 == 1 )
  {
    *(_BYTE *)(a1 + 16) = a3;
    if ( a4 )
      *(_BYTE *)(a1 + 17) = a3;
  }
  else
  {
    *(_BYTE *)(a1 + 17) = a3;
    if ( a4 )
      *(_BYTE *)(a1 + 16) = a3;
  }
  result = a5;
  *(_DWORD *)(a1 + 20) = a5;
  return result;
}
