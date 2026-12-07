/*
 * XREFs of NtfsFreeEresource
 * Callers:
 *     NtfsDeleteFcb
 *     TxfCreateTxfFcb
 *     TxfDeleteTxfFcb
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(_ERESOURCE *P)
{
  _ERESOURCE *v1; // rbx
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
