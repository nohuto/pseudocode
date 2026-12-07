/*
 * XREFs of NtfsCalculateNamedBytes
 * Callers:
 *     NtfsCheckpointVolume
 * Callees:
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  _DWORD *i; // rax
  int v5; // ecx

  v2 = a2 + 832;
  v3 = 0;
  for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(v2, (__int64)i) )
  {
    *((_BYTE *)i + 12) = 0;
    v5 = *(unsigned __int16 *)(*((_QWORD *)i + 4) + 32LL);
    if ( (_WORD)v5 )
    {
      v3 += v5 + 6;
    }
  }
  return v3;
}
