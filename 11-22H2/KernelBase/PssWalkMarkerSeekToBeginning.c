/*
 * XREFs of PssWalkMarkerSeekToBeginning @ 0x1800035F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003620 @ 0x180003620 (sub_180003620.c)
 */

ULONG __fastcall PssWalkMarkerSeekToBeginning(__int64 a1)
{
  NTSTATUS v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180003620(a1, retaddr);
  if ( v2 < 0 )
    return RtlNtStatusToDosError(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0;
}
