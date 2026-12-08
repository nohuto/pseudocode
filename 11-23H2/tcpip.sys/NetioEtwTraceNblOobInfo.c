/*
 * XREFs of NetioEtwTraceNblOobInfo
 * Callers:
 *     FlpSendPacketsHelper
 *     FlReceiveNetBufferListChainCalloutRoutine
 *     IpNlpFastContinueSendDatagrams
 *     IppLbIndicatePackets
 *     NetioEtwTraceNblChainOobInfo
 * Callees:
 *     McTemplateK0pqpppppppp_EtwWriteTransfer
 */

NTSTATUS __fastcall NetioEtwTraceNblOobInfo(PNET_BUFFER_LIST a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-58h]

  if ( (unk_1C0222709 & 0x10) != 0 )
  {
    v4 = a2;
    return McTemplateK0pqpppppppp_EtwWriteTransfer(
             (__int64)a1,
             a2,
             a3,
             a1,
             v4,
             a1->NetBufferListInfo[0],
             a1->NetBufferListInfo[2],
             a1->NetBufferListInfo[4],
             a1->NetBufferListInfo[8],
             a1->NetBufferListInfo[9],
             a1->NetBufferListInfo[20],
             a1->NetBufferListInfo[22],
             a1->NetBufferListInfo[17]);
  }
  return result;
}
