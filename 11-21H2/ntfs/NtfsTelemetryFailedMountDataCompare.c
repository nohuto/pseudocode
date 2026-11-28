/*
 * XREFs of NtfsTelemetryFailedMountDataCompare @ 0x1C005E510
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C0038290 (memcmp.c)
 */

__int64 __fastcall NtfsTelemetryFailedMountDataCompare(_RTL_AVL_TABLE *a1, unsigned __int64 *a2, PVOID a3)
{
  int v5; // eax
  int v6; // eax
  unsigned __int64 v7; // rax

  v5 = memcmp(a2, a3, 0x10uLL);
  if ( v5 < 0 )
    return 0LL;
  if ( v5 > 0 )
    return 1LL;
  v6 = *((_DWORD *)a2 + 6);
  if ( v6 < *((_DWORD *)a3 + 6) )
    return 0LL;
  if ( v6 > *((_DWORD *)a3 + 6) )
    return 1LL;
  v7 = a2[2];
  if ( v7 >= *((_QWORD *)a3 + 2) )
  {
    if ( v7 <= *((_QWORD *)a3 + 2) )
      return 2LL;
    return 1LL;
  }
  return 0LL;
}
