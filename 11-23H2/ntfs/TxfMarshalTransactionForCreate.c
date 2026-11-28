/*
 * XREFs of TxfMarshalTransactionForCreate @ 0x1C00DAB50
 * Callers:
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsCommonQueryOpen @ 0x1C0155730 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfMarshalTransactionForCreate(__int64 a1, __int64 a2)
{
  PVOID TransactionObject; // rdi
  _QWORD *v4; // r14
  USHORT *v5; // rbx
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax

  TransactionObject = 0LL;
  v4 = (_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 184) = 0LL;
  v5 = (USHORT *)(a2 + 70);
  *(_WORD *)(a2 + 70) = -2;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 176) + 48LL));
    if ( TransactionParameterBlock )
    {
      TransactionObject = TransactionParameterBlock->TransactionObject;
      if ( v5 )
        *v5 = TransactionParameterBlock->TxFsContext;
    }
    else if ( v5 )
    {
      *v5 = -2;
    }
    if ( TransactionObject )
    {
      ObfReferenceObject(TransactionObject);
      *v4 = TransactionObject;
    }
    else if ( *v5 != 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 0x3108B0u);
      ExRaiseStatus(-1072103388);
    }
  }
}
