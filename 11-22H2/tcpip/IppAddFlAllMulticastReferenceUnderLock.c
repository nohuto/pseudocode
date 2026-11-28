/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C017DB04
 * Callers:
 *     IpFlcAddInterface @ 0x1C008EA90 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C0092DB0 (IppUpdateInterface.c)
 *     IppAddAllMulticastReference @ 0x1C017DA54 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C017F908 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 444);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 444) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
