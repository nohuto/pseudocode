/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180268984
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802665A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1804A63E8 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_18075B558);
  if ( !--dword_18075B550 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_18075B558);
}
