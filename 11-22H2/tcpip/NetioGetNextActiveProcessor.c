/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00CCB20
 * Callers:
 *     TcpRepartitionState @ 0x1C00C8548 (TcpRepartitionState.c)
 *     TcpCreateTimers @ 0x1C00CCA84 (TcpCreateTimers.c)
 * Callees:
 *     <none>
 */

bool __fastcall NetioGetNextActiveProcessor(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    *a1 = 0;
    return 1;
  }
  else
  {
    ++*a1;
    return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
  }
}
