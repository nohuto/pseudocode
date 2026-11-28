/*
 * XREFs of IPsecStartOffload @ 0x1C01A5FD0
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C025B5B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026BAF0 (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPsecStartOffload(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v14 = 0LL;
  IPSecRefOffloadParams(18LL, a1);
  IPSecRefOffloadParams(18LL, a2);
  v7 = WfpPoolAllocNonPaged(40LL, 0x436F7449u, &v14);
  if ( v7 )
    goto LABEL_6;
  v8 = v14;
  *(_QWORD *)(v14 + 8) = a2;
  *(_QWORD *)v8 = a1;
  v9 = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(v8 + 16) = v9;
  if ( v9 == 4 )
    *(_DWORD *)(v8 + 20) = *(_DWORD *)(a3 + 116);
  else
    *(_OWORD *)(v8 + 24) = *(_OWORD *)(a3 + 116);
  result = IPSecAllocateAndQueueWorkItem(IPsecStartOffloadWorker);
  v7 = result;
  if ( result )
  {
LABEL_6:
    IPSecDeRefSa(v6, &v12);
    IPSecDeRefSa(v11, &v13);
    WfpReportErrorIPSec(v7, "IPsecStartOffload", 1169LL);
    return v7;
  }
  return result;
}
