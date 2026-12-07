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
  if ( qword_1C001F970 && qword_1C001F970 != FxStubDriverUnload )
  {
    qword_1C001F970();
  }
  FxStubDriverUnloadCommon(a1);
}
