/*
 * XREFs of WmipDeregisterDevice
 * Callers:
 *     IoWMIRegistrationControl
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipDeregisterRegEntry
 *     WmipFindRegEntryByDevice
 *     WmipUnreferenceRegEntry
 */

__int64 __fastcall WmipDeregisterDevice(void *a1)
{
  unsigned int v2; // edi
  int *RegEntryByDevice; // rsi
  PVOID *i; // rbx

  v2 = 0;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  RegEntryByDevice = WmipFindRegEntryByDevice(a1);
  if ( RegEntryByDevice )
  {
    for ( i = (PVOID *)WmipRegWorkList; i != &WmipRegWorkList; i = (PVOID *)*i )
    {
      if ( i[3] == RegEntryByDevice )
      {
        i[3] = 0LL;
        WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
      }
    }
  }
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( RegEntryByDevice )
  {
    WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
    WmipDeregisterRegEntry((char *)RegEntryByDevice);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
