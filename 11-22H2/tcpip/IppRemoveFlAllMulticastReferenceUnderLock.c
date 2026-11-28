/*
 * XREFs of IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C017F0AC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C0092DB0 (IppUpdateInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C017EFFC (IppRemoveAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C017F908 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_DWORD *)(a1 + 444))-- == 1 )
    return IppUpdateFlPacketFilter(a1, a2, a3);
  return result;
}
