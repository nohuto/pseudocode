/*
 * XREFs of ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801739F0
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180175B70 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180176F68 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 * Callees:
 *     ?CloseHeapPointer@wilp@@YAXPEAX@Z @ 0x1801749D0 (-CloseHeapPointer@wilp@@YAXPEAX@Z.c)
 */

wilp **__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(wilp **a1, wilp **a2)
{
  wilp *v2; // rax
  wilp *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    wilp::CloseHeapPointer(v4, a2);
  return a1;
}
