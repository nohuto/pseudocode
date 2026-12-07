/*
 * XREFs of ndisGetMiniportFromObject
 * Callers:
 *     ndisReportTimeoutWaitingForExternalDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisGetMiniportFromObject(__int64 a1)
{
  if ( a1 )
  {
    switch ( *(_BYTE *)a1 )
    {
      case 5:
        return *(_QWORD *)(a1 + 32);
      case 0x11:
        return a1;
      case 0x12:
        return *(_QWORD *)(a1 + 16);
    }
  }
  return 0LL;
}
