/*
 * XREFs of IoUninitializeWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 */

void __stdcall IoUninitializeWorkItem(PIO_WORKITEM IoWorkItem)
{
  if ( IoWorkItem->WorkItem.List.Flink )
  {
    KeBugCheckEx(0xE4u, 2uLL, (ULONG_PTR)IoWorkItem, (ULONG_PTR)&IoWorkItem->Routine, 0LL);
  }
}
