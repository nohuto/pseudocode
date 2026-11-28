/*
 * XREFs of IppDoesSessionStateIncludeGroupAndSource @ 0x1C018BBC4
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C00A6340 (IpNlpFilterDatagramBySessionInformation.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindSessionMulticastSource @ 0x1C018BCD0 (IppFindSessionMulticastSource.c)
 */

char __fastcall IppDoesSessionStateIncludeGroupAndSource(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  unsigned int v7; // r15d
  _QWORD *i; // rbx
  char v10; // cl

  v3 = (_QWORD *)(a1 + 88);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL) + 16LL) + 6LL);
  if ( (_QWORD *)*v3 == v3 )
    return 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 112));
  for ( i = (_QWORD *)*v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    if ( a2 == i[7] )
      break;
  }
  v10 = (*((_DWORD *)i + 6) == 1) ^ (IppFindSessionMulticastSource(i + 4, a3, v7) != 0);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
  return v10;
}
