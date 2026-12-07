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
  if ( qword_1C0066A48 && qword_1C0066A48 != FxStubDriverUnload )
  {
    qword_1C0066A48();
  }
  FxStubDriverUnloadCommon(a1);
}
