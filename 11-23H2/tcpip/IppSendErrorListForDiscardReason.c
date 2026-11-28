/*
 * XREFs of IppSendErrorListForDiscardReason @ 0x1C0040860
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     IppValidateHeaderChain @ 0x1C00D3CFC (IppValidateHeaderChain.c)
 *     IppFlushDropQueue @ 0x1C01817B4 (IppFlushDropQueue.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorListForDiscardReason(unsigned __int8 a1, int *a2, _QWORD *a3, int a4, int a5)
{
  int v8; // r9d
  __int64 result; // rax
  unsigned __int8 v10; // bp
  char v11; // bl
  char v12; // r8
  char v13; // dl

  if ( a4 <= 258 )
  {
    if ( a4 == 258 )
    {
      v13 = 4;
      v10 = (a2 == &Ipv4Global) + 2;
      if ( a2 != &Ipv4Global )
        v13 = 0;
      v11 = v13;
    }
    else
    {
      v8 = a4 - 3;
      result = v8;
      switch ( v8 )
      {
        case 0:
          v10 = (a2 != &Ipv4Global) + 3;
          v11 = (a2 == &Ipv4Global) + 1;
          break;
        case 1:
          v10 = 3;
          if ( a2 != &Ipv4Global )
            v10 = 1;
          v11 = (a2 != &Ipv4Global) + 3;
          break;
        case 2:
          v10 = 12;
          if ( a2 != &Ipv4Global )
            v10 = 4;
          v11 = 0;
          break;
        case 4:
          v10 = 3;
          if ( a2 != &Ipv4Global )
            v10 = 1;
          v11 = 0;
          break;
        case 5:
          v10 = 3;
          result = 2LL;
          if ( a2 != &Ipv4Global )
            v10 = 1;
          v11 = 0;
          if ( a2 != &Ipv4Global )
            v11 = 2;
          break;
        case 8:
          v10 = 3;
          v11 = 13;
          if ( a2 != &Ipv4Global )
          {
            v10 = 1;
            v11 = 1;
          }
          break;
        case 10:
          if ( a2 == &Ipv4Global )
            return result;
          v10 = 4;
          v11 = 3;
          break;
        case 125:
          v10 = 11;
          if ( a2 != &Ipv4Global )
            v10 = 3;
          v11 = 0;
          break;
        case 126:
          v12 = 1;
          v10 = 3;
          if ( a2 != &Ipv4Global )
          {
            v10 = 1;
            v12 = 3;
          }
          v11 = v12;
          break;
        default:
          return result;
      }
    }
    while ( a3 )
    {
      result = IppSendError(a1, (_DWORD)a2, (_DWORD)a3, v10, v11, a5, 0);
      a3 = (_QWORD *)*a3;
    }
  }
  return result;
}
