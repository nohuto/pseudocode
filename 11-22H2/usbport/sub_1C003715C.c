/*
 * XREFs of sub_1C003715C @ 0x1C003715C
 * Callers:
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

NTSTATUS __fastcall sub_1C003715C(_QWORD *DeferredContext)
{
  ULONG_PTR v1; // rdi

  v1 = DeferredContext[8];
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  KeInitializeDpc((PRKDPC)(v1 + 4792), (PKDEFERRED_ROUTINE)sub_1C00114F0, DeferredContext);
  *(_QWORD *)(v1 + 4864) = v1 + 4856;
  *(_QWORD *)(v1 + 4856) = v1 + 4856;
  return IoCsqInitialize(
           (PIO_CSQ)(v1 + 4872),
           (PIO_CSQ_INSERT_IRP)sub_1C0010B10,
           (PIO_CSQ_REMOVE_IRP)sub_1C0010BE0,
           (PIO_CSQ_PEEK_NEXT_IRP)sub_1C001ECF0,
           (PIO_CSQ_ACQUIRE_LOCK)sub_1C001E4F0,
           (PIO_CSQ_RELEASE_LOCK)sub_1C001E470,
           (PIO_CSQ_COMPLETE_CANCELED_IRP)sub_1C0013EC0);
}
