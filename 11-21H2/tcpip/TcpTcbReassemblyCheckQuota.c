/*
 * XREFs of TcpTcbReassemblyCheckQuota @ 0x1C00B33D4
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C00B28D4 (TcpComputeLogarithm.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbReassemblyCheckQuota(__int64 a1, int a2, __int64 a3, int a4)
{
  unsigned int v7; // ecx
  __int64 v8; // rbx
  int v9; // r14d

  if ( ReassemblySize + (unsigned __int64)(unsigned int)a4 <= ReassemblyLimit )
  {
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v7 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v7 = 48;
    v8 = *(_QWORD *)(a1 + 840);
    v9 = *(unsigned __int16 *)(v8 + 32);
    if ( v9 + a2 > v7 )
    {
      if ( v9 + a2 > (unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 448)) )
        goto LABEL_13;
    }
    else if ( *(_DWORD *)(v8 + 28) + 1 <= v7 )
    {
      return 1;
    }
    if ( *(_DWORD *)(v8 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v8 + 28) + 2 * v9) + 224) || a4 >= 192 * a2 + 96 )
      return 1;
  }
LABEL_13:
  _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
  if ( (byte_1C0219082 & 1) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      SBYTE4(SecurityRod),
      0,
      0,
      0,
      0);
  return 0;
}
