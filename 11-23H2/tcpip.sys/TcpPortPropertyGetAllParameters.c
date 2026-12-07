/*
 * XREFs of TcpPortPropertyGetAllParameters
 * Callers:
 *     TcpGetAllPortPropertyParameters
 *     TcpMppIsCandidate
 * Callees:
 *     RtlAcquireReadLock
 *     TcpPortPropertyLocateEntry
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(_WORD *a1, _DWORD *a2, char a3)
{
  unsigned int v5; // esi
  __int64 Entry; // rax
  KIRQL NewIrql; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C0222800, &NewIrql);
  Entry = TcpPortPropertyLocateEntry(a1, a3);
  if ( Entry )
  {
    if ( a2 )
    {
      *a2 = *(_DWORD *)(Entry + 20);
    }
  }
  else
  {
    v5 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C0222808);
  KeLowerIrql(NewIrql);
  return v5;
}
