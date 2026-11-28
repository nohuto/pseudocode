/*
 * XREFs of TcpRecordSoftErrorDatagram @ 0x1C012EF14
 * Callers:
 *     TcpValidateReceive @ 0x1C001DD10 (TcpValidateReceive.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x1C0045678 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 */

KSPIN_LOCK *__fastcall TcpRecordSoftErrorDatagram(__int64 a1, __int64 a2, unsigned __int16 *a3, int a4)
{
  KSPIN_LOCK *result; // rax
  __int64 v6; // rbx

  result = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(a1, *(_QWORD *)(a2 + 32), a3[1], *(_QWORD *)(a2 + 24), *a3);
  v6 = (__int64)result;
  if ( result )
  {
    KeAcquireSpinLockAtDpcLevel(result);
    if ( (*(_DWORD *)(v6 + 116) & 4) != 0 && (*(_BYTE *)(v6 + 680) & 1) != 0 )
    {
      ++*(_DWORD *)(**(_QWORD **)(v6 + 832) + 32LL);
      *(_DWORD *)(**(_QWORD **)(v6 + 832) + 36LL) = a4;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v6);
    return (KSPIN_LOCK *)TcpDereferenceTcb(v6);
  }
  return result;
}
