/*
 * XREFs of AleGetOriginalAleFlow @ 0x1C0154EE0
 * Callers:
 *     <none>
 * Callees:
 *     AleFindOriginalRedirectRecordInList @ 0x1C0154EC0 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall AleGetOriginalAleFlow(__int64 a1)
{
  __int64 OriginalRedirectRecordInList; // rax

  OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(a1);
  return KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
}
