/*
 * XREFs of sub_18007E870 @ 0x18007E870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_18007E870(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v3; // eax

  v3 = RtlOpenCurrentUser(a2, a3);
  return RtlNtStatusToDosError(v3);
}
