/*
 * XREFs of RtlAddRefActivationContext
 * Callers:
 *     LdrpAllocateModuleEntry
 *     RtlActivateActivationContextEx
 *     RtlFindActivationContextSectionString
 *     RtlGetActiveActivationContext
 *     RtlpFindActivationContextSection_FillOutReturnedData
 *     RtlQueryInformationActivationContext
 *     TppCleanupGroupMemberInitialize
 * Callees:
 *     <none>
 */

void RtlAddRefActivationContext(PACTIVATION_CONTEXT ActivationContext)
{
  LONG i; // eax

  if ( ActivationContext
    && (((unsigned __int64)&ActivationContext[-1].InlineStorageMapEntries[31] + 7) | 7) != 0xFFFFFFFFFFFFFFFFuLL
    && ActivationContext->RefCount != 0x7FFFFFFF )
  {
    for ( i = ActivationContext->RefCount;
          i != 0x7FFFFFFF && i != _InterlockedCompareExchange(&ActivationContext->RefCount, i + 1, i);
          i = ActivationContext->RefCount )
    {
      ;
    }
  }
}
