/*
 * XREFs of IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C01A3FFC
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A2E08 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IppReceiveUdpEspInternal @ 0x1C0190194 (IppReceiveUdpEspInternal.c)
 */

__int64 __fastcall IPsecSkipUdpHeaderForUdpEspNbl(__int64 a1, int a2, _DWORD *a3, ULONG *a4)
{
  ULONG v4; // ebp
  __int64 v6; // rbx
  bool v7; // zf
  int *v9; // rdx
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // rax
  char v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a4;
  v6 = 0LL;
  v7 = a2 == 0;
  v14 = 0;
  v9 = &Ipv4Global;
  if ( !v7 )
    v9 = &Ipv6Global;
  IppReceiveUdpEspInternal(a1, (__int64)v9, &v14, a3, a4);
  v11 = *(_DWORD *)(a1 + 140);
  if ( !v11 || v11 == 261 )
  {
    if ( *a3 == 59 )
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v4, 0);
  }
  else
  {
    v12 = WfpReportSysErrorAsNtStatus(v10, (int)"IppReceiveUdpEspNbl", v11);
    v6 = v12;
    if ( v12 )
      WfpReportErrorIPSec(v12, "IPsecSkipUdpHeaderForUdpEspNbl", 8037LL);
  }
  return v6;
}
