/*
 * XREFs of IPsecCreatePktPendCtxt @ 0x1C0259CFC
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x1C025740C (IPSecCreateCleartextPendCtxt.c)
 *     IPsecHandleSALookupFailure @ 0x1C0259FFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCreatePktPendCtxt(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v6 = WfpPoolAllocNonPaged(32LL, 0x70617049u, &v10);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecCreatePktPendCtxt", 6645LL);
  }
  else
  {
    v8 = v10;
    if ( a2 )
    {
      *(_DWORD *)(v10 + 16) = 1;
      *(_QWORD *)(v8 + 24) = a2;
    }
    else
    {
      *(_QWORD *)(v10 + 24) = a1;
    }
    *a3 = v8;
  }
  return v7;
}
