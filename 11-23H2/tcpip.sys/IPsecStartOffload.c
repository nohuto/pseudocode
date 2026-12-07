/*
 * XREFs of IPsecStartOffload
 * Callers:
 *     IPSecAddOutboundSa
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecStartOffload(volatile signed __int32 *a1, volatile signed __int32 *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rcx
  volatile signed __int32 *v12; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v14 = 0LL;
  IPSecRefOffloadParams(18LL, a1);
  IPSecRefOffloadParams(18LL, a2);
  v7 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', &v14);
  if ( v7 )
  {
    goto LABEL_6;
  }
  v8 = v14;
  *(_QWORD *)(v14 + 8) = a2;
  *(_QWORD *)v8 = a1;
  v9 = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(v8 + 16) = v9;
  if ( v9 == 4 )
  {
    *(_DWORD *)(v8 + 20) = *(_DWORD *)(a3 + 116);
  }
  else
  {
    *(_OWORD *)(v8 + 24) = *(_OWORD *)(a3 + 116);
  }
  result = IPSecAllocateAndQueueWorkItem((__int64)IPsecStartOffloadWorker, v8);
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
