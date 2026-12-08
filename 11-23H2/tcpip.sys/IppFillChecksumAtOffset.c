/*
 * XREFs of IppFillChecksumAtOffset
 * Callers:
 *     IppChecksumNetBufferList
 *     IppComputeChecksumForLoopbackPacket
 *     IppProcessDeliverList
 *     IppRebuildUpperLayerProtocolChecksum
 *     RawSendMessagesOnPathCreation
 * Callees:
 *     NetioGetDataBufferIfSafe
 */

char *__fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v4; // rdi
  char *result; // rax
  int v6; // r8d
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  v4 = a2;
  result = NetioGetDataBufferIfSafe((_NET_BUFFER *)a3, (unsigned int)a2 + 2, 2);
  if ( result )
  {
    *(_WORD *)&result[v4] = v7;
  }
  else
  {
    v6 = *(_DWORD *)(a3 + 16);
    v8 = 0LL;
    return (char *)RtlCopyBufferToMdl((__int64)&v7, *(_QWORD *)(a3 + 8), (unsigned int)(v4 + v6), 2LL, (__int64)&v8);
  }
  return result;
}
