/*
 * XREFs of IppAddFlPromiscuousReference @ 0x1C017DB34
 * Callers:
 *     IpFlcAddInterface @ 0x1C008EA90 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppAddPromiscuousReference @ 0x1C009598C (IppAddPromiscuousReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C017F908 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlPromiscuousReference(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 436);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 436) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
