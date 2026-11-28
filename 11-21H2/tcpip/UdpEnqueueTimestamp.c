/*
 * XREFs of UdpEnqueueTimestamp @ 0x1C00B3960
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1C007BCF0 (UdpSendMessagesDatagramsComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpEnqueueTimestamp(__int64 a1, __int64 a2, int a3)
{
  __int64 Pool2; // rax
  __int64 *v7; // rcx
  __int64 v9; // rcx

  if ( *(_WORD *)(a1 + 16) >= *(_WORD *)(a1 + 18) )
  {
    Pool2 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 )
      goto LABEL_10;
    v9 = *(_QWORD *)Pool2;
    if ( *(_QWORD *)(*(_QWORD *)Pool2 + 8LL) != Pool2 )
      goto LABEL_10;
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(v9 + 8) = a1;
LABEL_4:
    *(_QWORD *)(Pool2 + 16) = a2;
    *(_DWORD *)(Pool2 + 24) = a3;
    v7 = *(__int64 **)(a1 + 8);
    if ( *v7 == a1 )
    {
      *(_QWORD *)Pool2 = a1;
      *(_QWORD *)(Pool2 + 8) = v7;
      *v7 = Pool2;
      *(_QWORD *)(a1 + 8) = Pool2;
      return 0LL;
    }
LABEL_10:
    __fastfail(3u);
  }
  Pool2 = ExAllocatePool2(64LL, 32LL, 1416651861LL);
  if ( Pool2 )
  {
    ++*(_WORD *)(a1 + 16);
    goto LABEL_4;
  }
  return 3221225626LL;
}
