/*
 * XREFs of SmpCheckSubSysStatus
 * Callers:
 *     SmpWaitForSingleSubSys
 *     SmpWaitForStatusChange
 *     SmpWaitForSubSysStartup
 * Callees:
 *     <none>
 */

bool __fastcall SmpCheckSubSysStatus(__int64 a1)
{
  bool result; // al

  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    return 1;
  }
  result = 0;
  if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
  {
    return *(_DWORD *)(a1 + 24) != -1;
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    return 1;
  }
  return result;
}
