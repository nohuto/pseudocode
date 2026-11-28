/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1802AB4DC
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802A8EC0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180539830 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_18082B1F8);
  if ( !--dword_18082B200 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_18082B1F8);
}
