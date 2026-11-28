/*
 * XREFs of TcpTcbReassemblyAllocateState @ 0x1C0029A38
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C7D0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00BE618 (TcpTcbReassemblySetDsack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyAllocateState(__int64 a1)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+38h] [rbp-10h]
  int v6; // [rsp+3Ch] [rbp-Ch]

  v6 = 0;
  v5 = 0;
  v4 = 1LL;
  v2 = ExAllocatePool3(64LL, 56LL, 1095918420LL, &v4, 1);
  *(_QWORD *)(a1 + 944) = v2;
  return v2 == 0 ? 0xC0000017 : 0;
}
