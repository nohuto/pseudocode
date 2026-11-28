/*
 * XREFs of PerfpCompareInstances @ 0x180079D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpCompareInstances(_RTL_AVL_TABLE *a1, __int64 *a2, PVOID a3)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  int v6; // ecx
  int v7; // eax

  v3 = *a2;
  if ( (*(_BYTE *)(*a2 + 32) & 2) == 0 && (*(_BYTE *)(*(_QWORD *)a3 + 32LL) & 2) == 0 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)a3 + 76LL);
    if ( *(_DWORD *)(v3 + 76) < v4 )
      return 0LL;
    if ( *(_DWORD *)(v3 + 76) > v4 )
      return 1LL;
  }
  v6 = _wcsicmp(*(const wchar_t **)(v3 + 40), *(const wchar_t **)(*(_QWORD *)a3 + 40LL));
  v7 = 0;
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = v6 <= 0;
    return (unsigned int)(v7 + 1);
  }
  return 0LL;
}
