/*
 * XREFs of TriageGetDriverCount
 * Callers:
 *     VfTriageAddDrivers
 *     ViTriageSameDriversFromDump
 * Callees:
 *     TriagepVerifyDump
 */

__int64 __fastcall TriageGetDriverCount(_DWORD *a1, _DWORD *a2)
{
  char *v4; // rax

  if ( !TriagepVerifyDump(a1) )
  {
    return 3221225485LL;
  }
  v4 = (char *)a1 + (unsigned int)TriageImagePageSize;
  if ( !v4 )
  {
    return 3221225485LL;
  }
  *a2 = *((_DWORD *)v4 + 13);
  return 0LL;
}
