/*
 * XREFs of TxfMarkTempTxLockAsDoomed
 * Callers:
 *     TxfTransDoNextUndo
 * Callees:
 *     <none>
 */

void __fastcall TxfMarkTempTxLockAsDoomed(__int64 a1)
{
  _ERESOURCE *v2; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 136), 1u);
  v2 = *(_ERESOURCE **)(a1 + 136);
  *(_DWORD *)(a1 + 4) |= 0x8000000u;
  ExReleaseResourceLite(v2);
}
