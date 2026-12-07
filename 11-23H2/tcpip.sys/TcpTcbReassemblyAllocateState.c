/*
 * XREFs of TcpTcbReassemblyAllocateState
 * Callers:
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblySetDsack
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyAllocateState(__int64 a1)
{
  PVOID v2; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v2 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x38uLL, 'ARcT', &ExtendedParameters, 1u);
  *(_QWORD *)(a1 + 944) = v2;
  return v2 == 0LL ? 0xC0000017 : 0;
}
