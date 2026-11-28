/*
 * XREFs of ExpressBridgeProcessLinkSpeeds @ 0x1C006DE0C
 * Callers:
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006E7D4 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C006EB44 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ExpressBridgeProcessLinkSpeeds(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int result; // eax
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v1 = a1;
  *(_DWORD *)(a1 + 1788) = 5;
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 && (result = (*(_DWORD *)(a1 + 1748) >> 1) & 0x7F) != 0 )
  {
    *(_DWORD *)(a1 + 1784) = result;
    _BitScanReverse(&result, result);
    *(_BYTE *)(a1 + 1780) = 0;
    *(_DWORD *)(a1 + 1788) = result;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 1740) & 0xF;
    *(_BYTE *)(a1 + 1780) = 1;
    *(_DWORD *)(a1 + 1784) = v3;
    _BitScanReverse((unsigned int *)&a1, v3);
    result = *(_DWORD *)(v1 + 1788);
    if ( v4 <= 1 )
      result = a1;
    *(_DWORD *)(v1 + 1788) = result;
  }
  return result;
}
