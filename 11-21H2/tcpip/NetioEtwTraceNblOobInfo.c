/*
 * XREFs of NetioEtwTraceNblOobInfo @ 0x1C0184830
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C002B7A0 (IpNlpFastContinueSendDatagrams.c)
 *     FlpSendPacketsHelper @ 0x1C00316C0 (FlpSendPacketsHelper.c)
 *     IppLbIndicatePackets @ 0x1C003FA5C (IppLbIndicatePackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00AB61C (NetioEtwTraceNblChainOobInfo.c)
 * Callees:
 *     McTemplateK0pqpppppppp_EtwWriteTransfer @ 0x1C018464C (McTemplateK0pqpppppppp_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall NetioEtwTraceNblOobInfo(_QWORD *a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-58h]

  if ( (byte_1C0219089 & 0x10) != 0 )
  {
    v4 = a2;
    return McTemplateK0pqpppppppp_EtwWriteTransfer(
             (__int64)a1,
             a2,
             a3,
             a1,
             v4,
             a1[18],
             a1[20],
             a1[22],
             a1[26],
             a1[27],
             a1[38],
             a1[40],
             a1[35]);
  }
  return result;
}
