/*
 * XREFs of FxStubDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     _guard_dispatch_icall
 */

void FxStubDriverUnload()
{
  if ( qword_14006FC58 && qword_14006FC58 != FxStubDriverUnload )
  {
    qword_14006FC58();
  }
  FxStubDriverUnloadCommon();
}
