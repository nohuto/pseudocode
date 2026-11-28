/*
 * XREFs of PssWalkMarkerSetPosition @ 0x1801504A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003620 @ 0x180003620 (sub_180003620.c)
 */

ULONG __fastcall PssWalkMarkerSetPosition(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180003620((unsigned int *)a1, retaddr);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  *(_QWORD *)(a1 + 16) = a2;
  return 0;
}
