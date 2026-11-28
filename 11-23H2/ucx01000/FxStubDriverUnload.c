/*
 * XREFs of FxStubDriverUnload @ 0x1C0022410
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C00221FC (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_1C002C128 && qword_1C002C128 != FxStubDriverUnload )
    qword_1C002C128();
  FxStubDriverUnloadCommon(a1);
}
