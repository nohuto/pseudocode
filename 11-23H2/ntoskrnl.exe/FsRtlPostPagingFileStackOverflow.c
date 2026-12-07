/*
 * XREFs of FsRtlPostPagingFileStackOverflow
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpPostStackOverflow
 */

void __stdcall FsRtlPostPagingFileStackOverflow(
        PVOID Context,
        PKEVENT Event,
        PFSRTL_STACK_OVERFLOW_ROUTINE StackOverflowRoutine)
{
  FsRtlpPostStackOverflow(
    (struct _LIST_ENTRY *)Context,
    (struct _LIST_ENTRY *)Event,
    (struct _LIST_ENTRY *)StackOverflowRoutine,
    1u);
}
