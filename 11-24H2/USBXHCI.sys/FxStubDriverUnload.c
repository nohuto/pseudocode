/*
 * XREFs of FxStubDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_14006FC88 && qword_14006FC88 != FxStubDriverUnload )
  {
    qword_14006FC88();
  }
  FxStubDriverUnloadCommon(a1);
}
