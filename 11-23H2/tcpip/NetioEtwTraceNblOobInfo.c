/*
 * XREFs of NetioEtwTraceNblOobInfo @ 0x1C00E0D00
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C003CB40 (FlpSendPacketsHelper.c)
 *     IppLbIndicatePackets @ 0x1C00474A4 (IppLbIndicatePackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C005A950 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00A402C (NetioEtwTraceNblChainOobInfo.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C00AD5C0 (IpNlpFastContinueSendDatagrams.c)
 * Callees:
 *     McTemplateK0pqpppppppp_EtwWriteTransfer @ 0x1C00E0BF4 (McTemplateK0pqpppppppp_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall NetioEtwTraceNblOobInfo(_QWORD *a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-58h]

  if ( (byte_1C0222709 & 0x10) != 0 )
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
