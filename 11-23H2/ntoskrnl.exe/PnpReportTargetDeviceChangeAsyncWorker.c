/*
 * XREFs of PnpReportTargetDeviceChangeAsyncWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PnpSetCustomTargetEvent
 */

void __fastcall PnpReportTargetDeviceChangeAsyncWorker(PVOID P)
{
  PnpSetCustomTargetEvent(
    *((_QWORD **)P + 4),
    0LL,
    0LL,
    *((_QWORD *)P + 5),
    *((_QWORD *)P + 6),
    *((unsigned __int16 **)P + 7));
  ObfDereferenceObjectWithTag(*((PVOID *)P + 4), 'NpnP');
  ExFreePoolWithTag(P, '8pnP');
}
