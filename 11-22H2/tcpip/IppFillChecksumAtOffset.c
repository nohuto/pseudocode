/*
 * XREFs of IppFillChecksumAtOffset @ 0x1C00DF374
 * Callers:
 *     IppProcessDeliverList @ 0x1C0042BD0 (IppProcessDeliverList.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C0087A38 (IppComputeChecksumForLoopbackPacket.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009FF0C (RawSendMessagesOnPathCreation.c)
 *     IppChecksumNetBufferList @ 0x1C00DF2CC (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C0188FCC (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C00DF83C (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // r8d
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  v4 = a2;
  result = NetioGetDataBufferIfSafe(a3, (unsigned int)a2 + 2, 2LL);
  if ( result )
  {
    *(_WORD *)(v4 + result) = v7;
  }
  else
  {
    v6 = *(_DWORD *)(a3 + 16);
    v8 = 0LL;
    return RtlCopyBufferToMdl(&v7, *(_QWORD *)(a3 + 8), (unsigned int)(v4 + v6), 2LL, &v8);
  }
  return result;
}
