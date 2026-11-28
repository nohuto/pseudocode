/*
 * XREFs of IppValidateHeaderChain @ 0x1C00D3CFC
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0040860 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardReceivedPackets @ 0x1C0046AD0 (IppDiscardReceivedPackets.c)
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 *     IppFindNlFinalHeaderClient @ 0x1C018E170 (IppFindNlFinalHeaderClient.c)
 */

__int64 __fastcall IppValidateHeaderChain(int *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rdi
  int v6; // ecx
  _DWORD *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  result = (__int64)&Ipv6Global;
  if ( a1 == &Ipv6Global && (*(_BYTE *)(a2 + 176) & 8) != 0 )
  {
    IppFindNlFinalHeaderClient(a1, *(unsigned int *)(a2 + 44), &v7);
    v5 = v7;
    if ( v7 )
      v6 = *v7;
    else
      v6 = 0;
    result = (unsigned int)(*(_DWORD *)(a2 + 48) + 8);
    if ( *(_DWORD *)(a2 + 316) < (unsigned int)(result + v6) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
      *(_QWORD *)(a2 + 296) = 13LL;
      result = IppDiscardReceivedPackets((__int64)a1, 13, a2, 0LL, 0LL, 0, -536853945);
      if ( !(_DWORD)result )
        result = IppSendErrorListForDiscardReason(0, a1, (_QWORD *)a2, *(_DWORD *)(a2 + 296), *(_DWORD *)(a2 + 300));
    }
    if ( v5 )
    {
      if ( !*((_QWORD *)v5 + 1) )
        return IppDereferenceNlClient(*((_QWORD **)v5 + 7));
    }
  }
  return result;
}
