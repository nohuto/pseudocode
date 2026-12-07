/*
 * XREFs of FxStubDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     _guard_dispatch_icall_nop
 */

void FxStubDriverUnload()
{
  if ( qword_1C006DC48 && qword_1C006DC48 != FxStubDriverUnload )
  {
    qword_1C006DC48();
  }
  FxStubDriverUnloadCommon();
}
