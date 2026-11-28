/*
 * XREFs of NtfsPreWriteReturn @ 0x1C0031998
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, void *a3, _BYTE *a4)
{
  if ( (*a4 & 0x10) != 0 )
  {
    if ( *(_WORD *)a2 != 1794 )
      a2 = *(_QWORD *)(a2 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
  }
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
