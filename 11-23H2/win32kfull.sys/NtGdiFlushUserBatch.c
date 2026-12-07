/*
 * XREFs of NtGdiFlushUserBatch
 * Callers:
 *     <none>
 * Callees:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 */

void NtGdiFlushUserBatch()
{
  if ( (unsigned int)GreStackExpansionRequired(0x2000LL) )
  {
    KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtGdiFlushUserBatchInternal, 0LL, 0x2000uLL, 1u, 0LL);
  }
  else
  {
    NtGdiFlushUserBatchInternal(0LL);
  }
}
