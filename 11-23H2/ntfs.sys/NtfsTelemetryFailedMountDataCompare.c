/*
 * XREFs of NtfsTelemetryFailedMountDataCompare
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

__int64 __fastcall NtfsTelemetryFailedMountDataCompare(
        _RTL_AVL_TABLE *Table,
        unsigned __int64 *FirstStruct,
        unsigned __int64 *SecondStruct)
{
  int v5; // eax
  int v6; // eax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx

  v5 = memcmp(FirstStruct, SecondStruct, 0x10uLL);
  if ( v5 >= 0 )
  {
    if ( v5 > 0 )
    {
      return 1LL;
    }
    v6 = *((_DWORD *)FirstStruct + 6);
    if ( v6 >= *((_DWORD *)SecondStruct + 6) )
    {
      if ( v6 <= *((_DWORD *)SecondStruct + 6) )
      {
        v7 = FirstStruct[2];
        v8 = SecondStruct[2];
        if ( v7 >= v8 )
        {
          return 2 - (unsigned int)(v8 < v7);
        }
        return 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
