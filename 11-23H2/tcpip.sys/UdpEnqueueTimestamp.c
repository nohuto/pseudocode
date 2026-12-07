/*
 * XREFs of UdpEnqueueTimestamp
 * Callers:
 *     UdpSendMessagesDatagramsComplete
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpEnqueueTimestamp(__int64 a1, __int64 a2, int a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rcx
  __int64 v9; // rcx

  if ( *(_WORD *)(a1 + 16) >= *(_WORD *)(a1 + 18) )
  {
    Pool2 = *(_QWORD **)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 )
    {
      goto LABEL_10;
    }
    v9 = *Pool2;
    if ( *(_QWORD **)(*Pool2 + 8LL) != Pool2 )
    {
      goto LABEL_10;
    }
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(v9 + 8) = a1;
LABEL_4:
    Pool2[2] = a2;
    *((_DWORD *)Pool2 + 6) = a3;
    v7 = *(_QWORD **)(a1 + 8);
    if ( *v7 == a1 )
    {
      *Pool2 = a1;
      Pool2[1] = v7;
      *v7 = Pool2;
      *(_QWORD *)(a1 + 8) = Pool2;
      return 0LL;
    }
LABEL_10:
    __fastfail(3u);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'TpdU');
  if ( Pool2 )
  {
    ++*(_WORD *)(a1 + 16);
    goto LABEL_4;
  }
  return 3221225626LL;
}
