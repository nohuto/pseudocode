/*
 * XREFs of NtfsFreeEresource @ 0x1C002D974
 * Callers:
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0135054 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C017E0D0 (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C00A8038 < (unsigned int)dword_1C00A803C )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C00A8038 < (unsigned int)dword_1C00A803C )
    {
      *((_QWORD *)qword_1C00A8048 + (unsigned int)dword_1C00A8038++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
