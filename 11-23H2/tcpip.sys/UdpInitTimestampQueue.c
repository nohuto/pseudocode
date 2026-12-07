/*
 * XREFs of UdpInitTimestampQueue
 * Callers:
 *     UdpSetSockOptEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpInitTimestampQueue(_QWORD *a1, __int16 a2)
{
  _QWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'TpdU');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  *((_WORD *)Pool2 + 8) = 0;
  *((_WORD *)Pool2 + 9) = a2;
  *a1 = Pool2;
  return 0LL;
}
