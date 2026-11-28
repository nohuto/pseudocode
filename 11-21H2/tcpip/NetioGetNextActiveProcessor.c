/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00C0010
 * Callers:
 *     OlmRssUpdateTimers @ 0x1C00A4A88 (OlmRssUpdateTimers.c)
 *     TcpRepartitionState @ 0x1C00B73CC (TcpRepartitionState.c)
 *     TcpCreateTimers @ 0x1C00BFF74 (TcpCreateTimers.c)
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
  ++*a1;
  return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
}
