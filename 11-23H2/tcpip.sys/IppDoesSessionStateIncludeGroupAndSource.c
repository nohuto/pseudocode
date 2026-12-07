/*
 * XREFs of IppDoesSessionStateIncludeGroupAndSource
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation
 *     TcpInspectListenerReceive
 * Callees:
 *     IppFindSessionMulticastSource
 *     RtlAcquireReadLockAtDpcLevel
 */

char __fastcall IppDoesSessionStateIncludeGroupAndSource(__int64 a1, __int64 a2, const void *a3)
{
  _QWORD *v3; // rsi
  unsigned int v7; // r15d
  _QWORD *i; // rbx
  char v10; // cl

  v3 = (_QWORD *)(a1 + 88);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL) + 16LL) + 6LL);
  if ( (_QWORD *)*v3 == v3 )
  {
    return 0;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 112));
  for ( i = (_QWORD *)*v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    if ( a2 == i[7] )
    {
      break;
    }
  }
  v10 = (*((_DWORD *)i + 6) == 1) ^ (IppFindSessionMulticastSource(i + 4, a3, v7) != 0LL);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
  return v10;
}
