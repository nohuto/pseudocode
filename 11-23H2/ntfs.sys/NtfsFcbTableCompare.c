/*
 * XREFs of NtfsFcbTableCompare
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFcbTableCompare(
        _RTL_AVL_TABLE *Table,
        unsigned __int64 *FirstStruct,
        unsigned __int64 *SecondStruct)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r9

  v3 = *FirstStruct;
  v4 = *SecondStruct;
  if ( (v3 & 0xFFFFFFFFFFFFLL) < (*SecondStruct & 0xFFFFFFFFFFFFLL) )
  {
    return 0LL;
  }
  if ( (v3 & 0xFFFFFFFFFFFFLL) > (v4 & 0xFFFFFFFFFFFFLL) )
  {
    return 1LL;
  }
  v6 = HIWORD(v4);
  v7 = HIWORD(v3);
  if ( (unsigned __int16)v7 < (unsigned __int16)v6 )
  {
    return 0LL;
  }
  else
  {
    return 2 - (unsigned int)((unsigned __int16)v6 < (unsigned __int16)v7);
  }
}
