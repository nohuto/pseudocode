/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C007E1D0
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0085D80 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetSecurity @ 0x1C0088C60 (WfpAlepSetSecurity.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAlepSecureSocketDelete @ 0x1C007E248 (WfpAlepSecureSocketDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleDereferenceSecureSocketPolicy(volatile signed __int32 *ListEntry)
{
  __int64 result; // rax
  unsigned __int64 ListIndex; // rbx

  result = (unsigned int)_InterlockedExchangeAdd(ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    WfpAlepSecureSocketDelete();
    ListIndex = PplpRetrieveListIndex((__int64)socketPolicyPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
    {
      ++*(_DWORD *)(ListIndex + 32);
      return (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned __int64))(ListIndex + 56))(
               ListEntry,
               ListIndex);
    }
    else
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)ListEntry);
    }
  }
  return result;
}
