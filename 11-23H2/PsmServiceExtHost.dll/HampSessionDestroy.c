/*
 * XREFs of ?HampSessionDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampSystemBamCleanup@@YAXPEAU_HAM_SESSION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CemRcObjectCleanup
 */

void __fastcall HampSessionDestroy(struct _HAM_SESSION *Node)
{
  ULONG_PTR v2; // rcx

  HampSystemBamCleanup(Node);
  v2 = *((_QWORD *)Node + 17);
  if ( v2 )
  {
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CemRcObjectCleanup((PRTL_BALANCED_NODE)Node);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Node);
}
