/*
 * XREFs of NtfsMcbLookupArrayIndex
 * Callers:
 *     NtfsPartitionNtfsMcb
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsUnloadNtfsMcbRange
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsMcbLookupArrayIndex(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // r11
  int v4; // r9d
  int v5; // r10d
  __int64 result; // rax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 12) - 1;
  v5 = v4;
  while ( 1 )
  {
    while ( 1 )
    {
      result = (unsigned int)(v5 + v2) >> 1;
      if ( *(_QWORD *)(32 * result + v3) <= a2 || !(_DWORD)result )
      {
        break;
      }
      v5 = result - 1;
    }
    if ( *(_QWORD *)(32 * result + v3 + 8) >= a2 || (_DWORD)result == v4 )
    {
      break;
    }
    v2 = result + 1;
  }
  return result;
}
