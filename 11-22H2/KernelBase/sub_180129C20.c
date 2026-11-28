/*
 * XREFs of sub_180129C20 @ 0x180129C20
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_180129C20(__int64 a1)
{
  REGHANDLE v2; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return EventUnregister_0(v2);
}
