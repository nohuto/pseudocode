/*
 * XREFs of IppDecomposeUdpPacket @ 0x1C0190090
 * Callers:
 *     IppIsUdpEspPacket @ 0x1C0017E10 (IppIsUdpEspPacket.c)
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 *     IppReceiveUdpEspInternal @ 0x1C0190194 (IppReceiveUdpEspInternal.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 */

__int64 __fastcall IppDecomposeUdpPacket(
        PNET_BUFFER NetBuffer,
        char *Storage,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        ULONG *a6)
{
  NDIS_STATUS v9; // ecx
  _WORD *DataBuffer; // rsi
  unsigned __int16 v11; // ax
  unsigned int v12; // ebx
  ULONG v13; // ebp
  PVOID v14; // rbx

  if ( NetBuffer->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, Storage, 1u, 0);
    v11 = __ROR2__(DataBuffer[2], 8);
    if ( v11 < 8u || v11 > NetBuffer->DataLength )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v12 = v11 - 8;
      NetioAdvanceNetBuffer(NetBuffer, 8u);
      v13 = 4;
      if ( v12 < 4 )
        v13 = v12;
      v14 = NdisGetDataBuffer(NetBuffer, v13, Storage + 8, 1u, 0);
      v9 = NetioRetreatNetBuffer(NetBuffer, 8u, 0);
      if ( v9 >= 0 )
      {
        *a4 = DataBuffer;
        *a5 = v14;
        *a6 = v13;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return (unsigned int)v9;
}
