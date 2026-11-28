/*
 * XREFs of IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C017FDEC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C0093530 (IppUpdateInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C017FD3C (IppRemoveAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0180648 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_DWORD *)(a1 + 444))-- == 1 )
    return IppUpdateFlPacketFilter(a1, a2, a3);
  return result;
}
