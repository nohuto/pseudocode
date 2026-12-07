/*
 * XREFs of FxStubDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_1C0012498 && qword_1C0012498 != FxStubDriverUnload )
  {
    qword_1C0012498();
  }
  FxStubDriverUnloadCommon(a1);
}
