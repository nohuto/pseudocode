/*
 * XREFs of OpenRegKey @ 0x180089E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 */

NTSTATUS __fastcall OpenRegKey(HANDLE *a1, _WORD *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  return sub_180032650(a1, a2, a3, a4, a5);
}
