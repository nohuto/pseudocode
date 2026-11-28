/*
 * XREFs of sub_1C0032D30 @ 0x1C0032D30
 * Callers:
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

NTSTATUS __fastcall sub_1C0032D30(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_QWORD *)(v1 + 872) = v1 + 864;
  *(_QWORD *)(v1 + 864) = v1 + 864;
  *(_QWORD *)(v1 + 952) = v1 + 944;
  *(_QWORD *)(v1 + 944) = v1 + 944;
  *(_QWORD *)(v1 + 4400) = v1 + 4392;
  *(_QWORD *)(v1 + 4392) = v1 + 4392;
  KeInitializeEvent((PRKEVENT)(v1 + 4408), NotificationEvent, 1u);
  *(_QWORD *)(v1 + 4440) = v1 + 4432;
  *(_QWORD *)(v1 + 4432) = v1 + 4432;
  KeInitializeEvent((PRKEVENT)(v1 + 4448), NotificationEvent, 1u);
  *(_DWORD *)(v1 + 4472) = 0;
  *(_DWORD *)(v1 + 4476) = 0;
  *(_QWORD *)(v1 + 4488) = v1 + 4480;
  *(_QWORD *)(v1 + 4480) = v1 + 4480;
  KeInitializeEvent((PRKEVENT)(v1 + 4496), NotificationEvent, 1u);
  IoCsqInitializeEx(
    (PIO_CSQ)(v1 + 800),
    (PIO_CSQ_INSERT_IRP_EX)CsqInsertIrp,
    (PIO_CSQ_REMOVE_IRP)CsqRemoveIrp,
    (PIO_CSQ_PEEK_NEXT_IRP)CsqPeekNextIrp,
    (PIO_CSQ_ACQUIRE_LOCK)CsqAcquireLock,
    (PIO_CSQ_RELEASE_LOCK)CsqReleaseLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)CsqCompleteCanceledIrp);
  *(_QWORD *)(v1 + 4528) = v1 + 4520;
  *(_QWORD *)(v1 + 4520) = v1 + 4520;
  *(_QWORD *)(v1 + 4544) = v1 + 4536;
  *(_QWORD *)(v1 + 4536) = v1 + 4536;
  *(_QWORD *)(v1 + 4560) = v1 + 4552;
  *(_QWORD *)(v1 + 4552) = v1 + 4552;
  return IoCsqInitializeEx(
           (PIO_CSQ)(v1 + 880),
           (PIO_CSQ_INSERT_IRP_EX)sub_1C00320C0,
           (PIO_CSQ_REMOVE_IRP)sub_1C00324B0,
           (PIO_CSQ_PEEK_NEXT_IRP)sub_1C0032240,
           (PIO_CSQ_ACQUIRE_LOCK)sub_1C0031EC0,
           (PIO_CSQ_RELEASE_LOCK)sub_1C0032430,
           (PIO_CSQ_COMPLETE_CANCELED_IRP)sub_1C0031F40);
}
