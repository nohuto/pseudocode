/*
 * XREFs of WStrLen @ 0x1C0003860
 * Callers:
 *     HidpFdoAllocateIfrRecorderLogs @ 0x1C0032230 (HidpFdoAllocateIfrRecorderLogs.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C0035B78 (BuildCompatibleID.c)
 *     SubstituteBusNames @ 0x1C00370C0 (SubstituteBusNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  for ( result = 0LL; *a1; result = (unsigned int)(result + 1) )
    ++a1;
  return result;
}
