/*
 * XREFs of IppSendErrorListForDiscardReason
 * Callers:
 *     IppDiscardSendPackets
 *     IppDispatchReceivePacketHelper
 *     IppFlushDropQueue
 *     IppNeighborSetTimeout
 *     IppReceiveHeaderBatch
 *     IppValidateHeaderChain
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     IppSendError
 */

void __fastcall IppSendErrorListForDiscardReason(char a1, int *a2, _QWORD *a3, int a4, int a5)
{
  char v8; // bp
  char v9; // bl
  char v10; // r8
  char v11; // dl

  if ( a4 <= 258 )
  {
    if ( a4 == 258 )
    {
      v11 = 4;
      v8 = (a2 == &Ipv4Global) + 2;
      if ( a2 != &Ipv4Global )
      {
        v11 = 0;
      }
      v9 = v11;
    }
    else
    {
      switch ( a4 )
      {
        case 3:
          v8 = (a2 != &Ipv4Global) + 3;
          v9 = (a2 == &Ipv4Global) + 1;
          break;
        case 4:
          v8 = 3;
          if ( a2 != &Ipv4Global )
          {
            v8 = 1;
          }
          v9 = (a2 != &Ipv4Global) + 3;
          break;
        case 5:
          v8 = 12;
          if ( a2 != &Ipv4Global )
          {
            v8 = 4;
          }
          v9 = 0;
          break;
        case 7:
          v8 = 3;
          if ( a2 != &Ipv4Global )
          {
            v8 = 1;
          }
          v9 = 0;
          break;
        case 8:
          v8 = 3;
          if ( a2 != &Ipv4Global )
          {
            v8 = 1;
          }
          v9 = 0;
          if ( a2 != &Ipv4Global )
          {
            v9 = 2;
          }
          break;
        case 11:
          v8 = 3;
          v9 = 13;
          if ( a2 != &Ipv4Global )
          {
            v8 = 1;
            v9 = 1;
          }
          break;
        case 13:
          if ( a2 == &Ipv4Global )
          {
            return;
          }
          v8 = 4;
          v9 = 3;
          break;
        case 128:
          v8 = 11;
          if ( a2 != &Ipv4Global )
          {
            v8 = 3;
          }
          v9 = 0;
          break;
        case 129:
          v10 = 1;
          v8 = 3;
          if ( a2 != &Ipv4Global )
          {
            v8 = 1;
            v10 = 3;
          }
          v9 = v10;
          break;
        default:
          return;
      }
    }
    while ( a3 )
    {
      IppSendError(a1, (__int64)a2, (__int64)a3, v8, v9, a5, 0);
      a3 = (_QWORD *)*a3;
    }
  }
}
