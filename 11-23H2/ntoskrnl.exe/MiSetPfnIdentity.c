/*
 * XREFs of MiSetPfnIdentity
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateKernelStackPages
 *     MiAllocateSlabEntry
 *     MiClearAweLargePageMetadata
 *     MiClearFileOnlyPfn
 *     MiClearPfnImageVerified
 *     MiCompletePrivateZeroFault
 *     MiCopyKstack
 *     MiCopyPfnEntryEx
 *     MiCreatePfnTemplate
 *     MiDeleteClusterSection
 *     MiDeleteKernelShadowStack
 *     MiDeletePteRun
 *     MiFillUserPhysicalMdl
 *     MiFreeLargeInitializationCodePages
 *     MiFreePagesFromMdl
 *     MiFreeSecureKernelPage
 *     MiFreeSlabEntry
 *     MiInitializeMdlBatchPages
 *     MiInitializeMdlPfn
 *     MiInPageSingleKernelStack
 *     MiInsertPageInFreeOrZeroedList
 *     MiMarkKernelStack
 *     MiMarkPfnVerified
 *     MiMigratePfn
 *     MiOutPageSingleKernelStack
 *     MiPrepareLargePageSubPageForFree
 *     MiReplaceTransitionPage
 *     MiRestoreTransitionPte
 *     MiStealPage
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPageNoDpc
 *     MiSwitchKstackPages
 *     MiUpdateSlabPagePlaceholderState
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

signed __int64 __fastcall MiSetPfnIdentity(__int64 a1, char a2)
{
  signed __int64 v2; // r8
  unsigned __int64 v3; // r10
  signed __int64 result; // rax
  signed __int64 v5; // rdx

  v2 = *(_QWORD *)(a1 + 40);
  v3 = (unsigned __int64)(a2 & 7) << 60;
  result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v3 | v2 & 0x8FFFFFFFFFFFFFFFuLL, v2);
  if ( v2 != result )
  {
    do
    {
      v5 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(a1 + 40),
                 v3 | result & 0x8FFFFFFFFFFFFFFFuLL,
                 result);
    }
    while ( v5 != result );
  }
  return result;
}
