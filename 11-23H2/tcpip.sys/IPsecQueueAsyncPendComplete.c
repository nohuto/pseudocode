/*
 * XREFs of IPsecQueueAsyncPendComplete
 * Callers:
 *     IPSecUnPendPacket
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecQueueAsyncPendComplete(int a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  _DWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = WfpPoolAllocNonPaged(0x10uLL, 'clnI', &v8);
  v5 = v8;
  v6 = v4;
  if ( v4
    || (*v8 = a1,
        v5[1] = a2,
        (v6 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncPendCompleteCallback, (__int64)v5)) != 0) )
  {
    if ( !v5 )
    {
LABEL_6:
      WfpReportErrorIPSec(v6, "IPsecQueueAsyncPendComplete", 7227LL);
      return v6;
    }
    WfpNamedPoolFree('clnI', (PVOID *)&v8);
  }
  if ( v6 )
  {
    goto LABEL_6;
  }
  return v6;
}
