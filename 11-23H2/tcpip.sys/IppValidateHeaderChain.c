/*
 * XREFs of IppValidateHeaderChain
 * Callers:
 *     IppReceiveHeaderBatch
 * Callees:
 *     IppDereferenceNlClient
 *     IppDiscardReceivedPackets
 *     IppFindNlFinalHeaderClient
 *     IppSendErrorListForDiscardReason
 */

void __fastcall IppValidateHeaderChain(int *a1, __int64 a2)
{
  _DWORD *v4; // rdi
  int v5; // ecx
  _DWORD *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( a1 == &Ipv6Global && (*(_BYTE *)(a2 + 176) & 8) != 0 )
  {
    IppFindNlFinalHeaderClient((__int64)a1, *(_DWORD *)(a2 + 44), &v6);
    v4 = v6;
    if ( v6 )
    {
      v5 = *v6;
    }
    else
    {
      v5 = 0;
    }
    if ( *(_DWORD *)(a2 + 316) < (unsigned int)(*(_DWORD *)(a2 + 48) + 8 + v5) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
      *(_QWORD *)(a2 + 296) = 13LL;
      if ( !(unsigned int)IppDiscardReceivedPackets((__int64)a1, 13, a2, 0LL, 0LL, 0, -536853945) )
      {
        IppSendErrorListForDiscardReason(0, a1, (_QWORD *)a2, *(_DWORD *)(a2 + 296), *(_DWORD *)(a2 + 300));
      }
    }
    if ( v4 )
    {
      if ( !*((_QWORD *)v4 + 1) )
      {
        IppDereferenceNlClient(*((_QWORD *)v4 + 7));
      }
    }
  }
}
