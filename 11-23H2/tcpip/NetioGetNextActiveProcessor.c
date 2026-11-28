/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00CD450
 * Callers:
 *     TcpRepartitionState @ 0x1C00C8E78 (TcpRepartitionState.c)
 *     TcpCreateTimers @ 0x1C00CD3B4 (TcpCreateTimers.c)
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
