/*
 * XREFs of NtfsPreWriteReturn
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     TxfDereferenceTxfVscb
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, volatile signed __int32 *a3, _BYTE *a4)
{
  if ( (*a4 & 0x10) != 0 )
  {
    if ( *(_WORD *)a2 != 1794 )
    {
      a2 = *(_QWORD *)(a2 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
  }
  if ( a3 )
  {
    TxfDereferenceTxfVscb(a3, 0, (__int64)a3, 0);
  }
}
