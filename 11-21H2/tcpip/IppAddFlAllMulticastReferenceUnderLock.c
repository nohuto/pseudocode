/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C01702A4
 * Callers:
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C009B200 (IppUpdateInterface.c)
 *     IppAddAllMulticastReference @ 0x1C01701F4 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0171F74 (IppUpdateFlPacketFilter.c)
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
