/*
 * XREFs of IoGetActivityIdIrp
 * Callers:
 *     EtwpTraceIo
 *     IoPropagateActivityIdToThread
 * Callees:
 *     <none>
 */

NTSTATUS IoGetActivityIdIrp(PIRP Irp, LPGUID Guid)
{
  __int64 v2; // rax
  NTSTATUS result; // eax

  v2 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( (Irp->AllocationFlags & 0x80u) != 0 || !v2 || (*(_BYTE *)(v2 + 2) & 1) == 0 )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *Guid = *(LPGUID)(*((_QWORD *)&Irp->Tail.CompletionKey + 10) + 24LL);
  return result;
}
