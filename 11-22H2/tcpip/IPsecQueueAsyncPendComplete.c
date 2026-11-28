/*
 * XREFs of IPsecQueueAsyncPendComplete @ 0x1C025A78C
 * Callers:
 *     IPSecUnPendPacket @ 0x1C0259A30 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026BAF0 (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPsecQueueAsyncPendComplete(int a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  _DWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = WfpPoolAllocNonPaged(16LL, 0x636C6E49u, (__int64 *)&v8);
  v5 = v8;
  v6 = v4;
  if ( v4
    || (*v8 = a1,
        *((_QWORD *)v5 + 1) = a2,
        (v6 = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncPendCompleteCallback)) != 0) )
  {
    if ( !v5 )
    {
LABEL_6:
      WfpReportErrorIPSec(v6, "IPsecQueueAsyncPendComplete", 7225LL);
      return v6;
    }
    WfpNamedPoolFree(0x636C6E49u, (PVOID *)&v8);
  }
  if ( v6 )
    goto LABEL_6;
  return v6;
}
